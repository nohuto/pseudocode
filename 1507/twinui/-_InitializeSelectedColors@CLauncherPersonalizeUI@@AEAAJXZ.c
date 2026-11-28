/*
 * XREFs of ?_InitializeSelectedColors@CLauncherPersonalizeUI@@AEAAJXZ @ 0x180458068
 * Callers:
 *     ?_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180456E34 (-_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?_HueSwatchFromHueSwatchAndColor@CLauncherPersonalizeUI@@AEAAXKPEBUHueSwatchColors@@HHPEAIPEAH@Z @ 0x18045628C (-_HueSwatchFromHueSwatchAndColor@CLauncherPersonalizeUI@@AEAAXKPEBUHueSwatchColors@@HHPEAIPEAH@Z.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_InitializeSelectedColors(CLauncherPersonalizeUI *this)
{
  int Color; // eax
  COLORREF v3; // edx
  int v4; // r9d
  int v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF
  int v8; // [rsp+5Ch] [rbp+14h]

  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
         (const WCHAR *)L"SelectedPrimaryHueIndex",
         &v6) >= 0 )
    *((_DWORD *)this + 25) = v6;
  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
         (const WCHAR *)L"SelectedPrimarySwatchIndex",
         &v6) >= 0 )
    *((_DWORD *)this + 30) = v6;
  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
         (const WCHAR *)L"SelectedAccentHueIndex",
         &v6) >= 0 )
    *((_DWORD *)this + 26) = v6;
  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
         (const WCHAR *)L"SelectedAccentSwatchIndex",
         &v6) >= 0 )
    *((_DWORD *)this + 31) = v6;
  if ( (int)GetUserColorPreference(&v7, 0LL) < 0 )
  {
    *((_DWORD *)this + 136) = CImmersiveColor::GetColor(9u);
    Color = CImmersiveColor::GetColor(0x10u);
  }
  else
  {
    *((_DWORD *)this + 136) = v7 | 0xFF000000;
    Color = v8 | 0xFF000000;
  }
  v3 = *((_DWORD *)this + 136);
  v4 = *((_DWORD *)this + 25);
  *((_DWORD *)this + 137) = Color;
  CLauncherPersonalizeUI::_HueSwatchFromHueSwatchAndColor(
    (CLauncherPersonalizeUI *)((char *)this + 100),
    v3,
    (const struct HueSwatchColors *)dword_1807293D0,
    v4,
    *((_DWORD *)this + 30),
    (unsigned int *)this + 25,
    (int *)this + 30);
  CLauncherPersonalizeUI::_HueSwatchFromHueSwatchAndColor(
    (CLauncherPersonalizeUI *)((char *)this + 104),
    *((_DWORD *)this + 137),
    (const struct HueSwatchColors *)dword_180729970,
    *((_DWORD *)this + 26),
    *((_DWORD *)this + 31),
    (unsigned int *)this + 26,
    (int *)this + 31);
  return 0LL;
}
