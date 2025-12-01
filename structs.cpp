#include <cstdint> // Pour uint8_t
#include <cmath>   // Pour std::sqrt
#include <string>  // Inclus dans votre snippet original, conservé au cas où

// Namespace principal pour le projet Écosystème (Critère 4)
namespace Ecosysteme
{
    // Namespace pour les structures de base (Critère 4)
    namespace Core
    {
        // ------------------------------------------------------------------
        // 1. STRUCTURE Vector2D (Critère 1 : PascalCase)
        // Représente une position ou une direction en 2D (utilisée pour les entités)
        // ------------------------------------------------------------------
        struct Vector2D
        {
            float x;
            float y;

            // Constructeur avec valeurs par défaut (Critère 2 : Encapsulation implicite pour struct)
            Vector2D(float xValue = 0.0f, float yValue = 0.0f) : x(xValue), y(yValue) {}

            // Opérateur d'addition vectorielle
            Vector2D operator+(const Vector2D& other) const
            {
                return Vector2D(x + other.x, y + other.y);
            }

            // Opérateur de multiplication par un scalaire
            Vector2D operator*(float scalar) const
            {
                return Vector2D(x * scalar, y * scalar);
            }

            // Méthode utilitaire : Calcule la distance euclidienne entre deux vecteurs
            float Distance(const Vector2D& other) const
            {
                float dx = x - other.x;
                float dy = y - other.y;
                return std::sqrt(dx * dx + dy * dy);
            }
        };

        // ------------------------------------------------------------------
        // 2. STRUCTURE Color (Critère 1 : PascalCase)
        // Représente une couleur RGBA pour le rendu SDL
        // ------------------------------------------------------------------
        struct Color
        {
            // Utilisation de types entiers non signés sur 8 bits (Critère 2)
            std::uint8_t r;
            std::uint8_t g;
            std::uint8_t b;
            std::uint8_t a;

            // Constructeur par défaut (Blanc opaque)
            Color() : r(255), g(255), b(255), a(255) {}

            // Constructeur complet (Critère 2)
            Color(std::uint8_t red, std::uint8_t green, std::uint8_t blue, std::uint8_t alpha = 255)
                : r(red), g(green), b(blue), a(alpha) {}

            // Méthode utilitaire : Permet de créer une couleur à partir d'une santé (0-100)
            static Color FromHealth(int health) 
            {
                if (health <= 0) return Color(0, 0, 0); // Noir si mort
                
                // Exemple : couleur verte qui s'assombrit avec la perte de santé
                // L'intensité du vert est directement liée à la santé.
                std::uint8_t green_intensity = (std::uint8_t)(health * 255 / 100);
                return Color(0, green_intensity, 0);
            }
        };
        
    } // fin namespace Core
} // fin namespace Ecosysteme