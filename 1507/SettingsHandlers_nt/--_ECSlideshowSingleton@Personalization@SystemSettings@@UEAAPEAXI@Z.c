/*
 * XREFs of ??_ECSlideshowSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180169EC0
 * Callers:
 *     ??_ECSlideshowSingleton@Personalization@SystemSettings@@WKI@EAAPEAXI@Z @ 0x180014620 (--_ECSlideshowSingleton@Personalization@SystemSettings@@WKI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1800097BC (--1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CSlideshowSingleton *__fastcall SystemSettings::Personalization::CSlideshowSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowSingleton::~CSlideshowSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
