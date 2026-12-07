/*
 * XREFs of ??_EAccessibilityExperienceManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_EAccessibilityExperienceManager@@GDA@EAAPEAXI@Z
 * Callees:
 *     ??1AccessibilityExperienceManager@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AccessibilityExperienceManager *__fastcall AccessibilityExperienceManager::`vector deleting destructor'(
        AccessibilityExperienceManager *this,
        char a2)
{
  AccessibilityExperienceManager::~AccessibilityExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1E8);
  }
  return this;
}
