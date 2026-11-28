/*
 * XREFs of ?get_IsEnabled@ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180158FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::Personalization::ColorSetting_FromBackgroundImage::get_IsEnabled(
        SystemSettings::Personalization::ColorSetting_FromBackgroundImage *this,
        unsigned __int8 *a2)
{
  return SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, a2);
}
