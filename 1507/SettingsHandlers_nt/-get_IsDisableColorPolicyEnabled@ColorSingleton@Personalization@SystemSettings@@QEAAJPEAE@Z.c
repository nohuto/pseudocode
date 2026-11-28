/*
 * XREFs of ?get_IsDisableColorPolicyEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801695EC
 * Callers:
 *     ?get_IsEnabled@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180151EF0 (-get_IsEnabled@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180151F20 (-get_IsSetByGroupPolicy@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJPEAE.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180169618 (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::get_IsDisableColorPolicyEnabled(
        SystemSettings::Personalization::ColorSingleton *this,
        bool *a2)
{
  *a2 = SHRestricted(REST_NODISPLAYAPPEARANCEPAGE) != 0;
  return 0LL;
}
