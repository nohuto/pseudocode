/*
 * XREFs of ??_EISlideshowSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180164CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SystemSettings::Personalization::ISlideshowSingleton *__fastcall SystemSettings::Personalization::ISlideshowSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::ISlideshowSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Personalization::ISlideshowSingleton::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
