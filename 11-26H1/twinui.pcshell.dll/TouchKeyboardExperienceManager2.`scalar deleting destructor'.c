/*
 * XREFs of ??_GTouchKeyboardExperienceManager2@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETouchKeyboardExperienceManager2@@WBAA@EAAPEAXI@Z
 *     ??_ETouchKeyboardExperienceManager2@@WBAI@EAAPEAXI@Z
 *     ??_ETouchKeyboardExperienceManager2@@WBBA@EAAPEAXI@Z
 *     ??_ETouchKeyboardExperienceManager2@@WBBI@EAAPEAXI@Z
 *     ??_ETouchKeyboardExperienceManager2@@WBCA@EAAPEAXI@Z
 *     ??_ETouchKeyboardExperienceManager2@@WDA@EAAPEAXI@Z
 *     ??_ETouchKeyboardExperienceManager2@@WMI@EAAPEAXI@Z
 *     ??_ETouchKeyboardExperienceManager2@@WNA@EAAPEAXI@Z
 *     ??_ETouchKeyboardExperienceManager2@@WNI@EAAPEAXI@Z
 *     ??_ETouchKeyboardExperienceManager2@@WOA@EAAPEAXI@Z
 *     ??_ETouchKeyboardExperienceManager2@@WOI@EAAPEAXI@Z
 *     ??_ETouchKeyboardExperienceManager2@@WPA@EAAPEAXI@Z
 *     ??_ETouchKeyboardExperienceManager2@@WPI@EAAPEAXI@Z
 * Callees:
 *     ??1TouchKeyboardExperienceManager2@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TouchKeyboardExperienceManager2 *__fastcall TouchKeyboardExperienceManager2::`scalar deleting destructor'(
        TouchKeyboardExperienceManager2 *this,
        char a2)
{
  TouchKeyboardExperienceManager2::~TouchKeyboardExperienceManager2(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1D8);
  }
  return this;
}
