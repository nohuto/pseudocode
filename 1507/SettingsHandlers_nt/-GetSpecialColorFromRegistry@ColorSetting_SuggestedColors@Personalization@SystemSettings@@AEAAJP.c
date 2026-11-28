/*
 * XREFs of ?GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAK@Z @ 0x1801505DC
 * Callers:
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x18014FF18 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180150270 (-GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIIns.c)
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180150E90 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 * Callees:
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CBB08 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetSpecialColorFromRegistry(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        BYTE *a2)
{
  unsigned __int32 v3; // eax
  const char *v4; // r9
  __int64 v5; // rdx
  unsigned __int32 v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD cbData; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+44h] [rbp+Ch]
  DWORD Type; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v10 = HIDWORD(this);
  *(_DWORD *)a2 = 0;
  Type = 4;
  cbData = 4;
  v3 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
         0,
         0x20019u,
         &hKey);
  if ( v3 )
  {
    v4 = (const char *)v3;
    v5 = 439LL;
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             v5,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\color.cpp",
             v4);
  }
  v7 = RegQueryValueExW(hKey, L"SpecialColor", 0LL, &Type, a2, &cbData);
  RegCloseKey(hKey);
  if ( v7 )
  {
    v4 = (const char *)v7;
    v5 = 444LL;
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             v5,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\color.cpp",
             v4);
  }
  return 0LL;
}
