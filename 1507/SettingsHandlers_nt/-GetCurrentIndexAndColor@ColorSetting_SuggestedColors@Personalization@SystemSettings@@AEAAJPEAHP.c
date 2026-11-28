/*
 * XREFs of ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x18014FF18
 * Callers:
 *     ?GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180150770 (-GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@.c)
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180150E90 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z @ 0x180150038 (-GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z.c)
 *     ?GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAK@Z @ 0x1801505DC (-GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJP.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x1801690B8 (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?GetColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x18024C54C (-GetColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x18024C5F4 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        int *a2,
        unsigned int *a3)
{
  int Color; // eax
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int v10; // edx
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v11; // rcx
  _BYTE v12[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v13; // [rsp+24h] [rbp-DCh] BYREF
  int v14; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v15; // [rsp+2Ch] [rbp-D4h] BYREF
  unsigned int v16[8]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v17[48]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  *a2 = -1;
  *a3 = 0;
  Color = SystemSettings::Personalization::ColorSingleton::GetColor(this, 3LL, v12);
  v7 = Color;
  if ( Color < 0 )
  {
    v8 = 500LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\color.cpp",
      (const char *)(unsigned int)Color);
    return v7;
  }
  v10 = v12[1] | ((v12[2] | ((v12[3] | (v12[0] << 8)) << 8)) << 8);
  *a3 = v10;
  *a2 = SystemSettings::Personalization::ColorSetting_SuggestedColors::GetIndexFromColor(v6, v10);
  v14 = 8;
  Color = OEMAccentColors::GetColorChoices(&v14, v16);
  v7 = Color;
  if ( Color < 0 )
  {
    v8 = 506LL;
    goto LABEL_3;
  }
  v13 = 48;
  Color = AccentColors::GetColorChoices(&v13, v17);
  v7 = Color;
  if ( Color < 0 )
  {
    v8 = 510LL;
    goto LABEL_3;
  }
  if ( *a2 == -1
    && SystemSettings::Personalization::ColorSetting_SuggestedColors::GetSpecialColorFromRegistry(v11, &v15) >= 0 )
  {
    *a2 = v13 + v14;
  }
  return 0LL;
}
