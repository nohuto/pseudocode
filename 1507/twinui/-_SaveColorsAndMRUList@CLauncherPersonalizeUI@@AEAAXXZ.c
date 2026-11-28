/*
 * XREFs of ?_SaveColorsAndMRUList@CLauncherPersonalizeUI@@AEAAXXZ @ 0x1804584A0
 * Callers:
 *     ?Dismiss@CLauncherPersonalizeUI@@UEAAJXZ @ 0x1804542C0 (-Dismiss@CLauncherPersonalizeUI@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     SHRegSetDWORDW @ 0x180136A38 (SHRegSetDWORDW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?s_HueSwatchFallbackColorToColor@CLauncherPersonalizeUI@@CAKPEBUHueSwatchColors@@HHK@Z @ 0x180459600 (-s_HueSwatchFallbackColorToColor@CLauncherPersonalizeUI@@CAKPEBUHueSwatchColors@@HHK@Z.c)
 */

void __fastcall CLauncherPersonalizeUI::_SaveColorsAndMRUList(CLauncherPersonalizeUI *this)
{
  unsigned int v2; // r14d
  unsigned int v3; // r15d
  unsigned int Color; // eax
  unsigned int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  __int64 v8; // rsi
  _DWORD v9[4]; // [rsp+28h] [rbp-E0h] BYREF
  wchar_t Buffer[256]; // [rsp+38h] [rbp-D0h] BYREF

  if ( *((_BYTE *)this + 47) )
  {
    SHRegSetDWORDW(
      HKEY_CURRENT_USER,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
      (const WCHAR *)L"SelectedPrimaryHueIndex",
      *((_DWORD *)this + 25));
    SHRegSetDWORDW(
      HKEY_CURRENT_USER,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
      (const WCHAR *)L"SelectedPrimarySwatchIndex",
      *((_DWORD *)this + 30));
    SHRegSetDWORDW(
      HKEY_CURRENT_USER,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
      (const WCHAR *)L"SelectedAccentHueIndex",
      *((_DWORD *)this + 26));
    SHRegSetDWORDW(
      HKEY_CURRENT_USER,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
      (const WCHAR *)L"SelectedAccentSwatchIndex",
      *((_DWORD *)this + 31));
    if ( (int)GetUserColorPreference(v9, 0LL) < 0 )
    {
      Color = CImmersiveColor::GetColor(9u);
      v2 = CLauncherPersonalizeUI::s_HueSwatchFallbackColorToColor(
             (const struct HueSwatchColors *)dword_1807293D0,
             *((_DWORD *)this + 25),
             *((_DWORD *)this + 30),
             Color);
      v5 = CImmersiveColor::GetColor(0x10u);
      v3 = CLauncherPersonalizeUI::s_HueSwatchFallbackColorToColor(
             (const struct HueSwatchColors *)dword_180729970,
             *((_DWORD *)this + 26),
             *((_DWORD *)this + 31),
             v5);
    }
    else
    {
      v2 = v9[0] | 0xFF000000;
      v3 = v9[1] | 0xFF000000;
    }
    v6 = 0;
    v7 = 0;
    v8 = 0LL;
    do
    {
      if ( (unsigned int)v8 >= *((_DWORD *)this + 19) || v6 >= 4 )
        break;
      if ( *((_DWORD *)this + v8 + 126) != v2 || *((_DWORD *)this + v8 + 131) != v3 )
      {
        v7 = StringCchPrintfW(Buffer, 256LL, L"PrimaryMRU%u", v6);
        if ( v7 >= 0 )
        {
          v7 = SHRegSetDWORDW(
                 HKEY_CURRENT_USER,
                 (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
                 (const WCHAR *)Buffer,
                 *((_DWORD *)this + v8 + 126));
          if ( v7 >= 0 )
          {
            v7 = StringCchPrintfW(Buffer, 256LL, L"AccentMRU%u", v6);
            if ( v7 >= 0 )
            {
              v7 = SHRegSetDWORDW(
                     HKEY_CURRENT_USER,
                     (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
                     (const WCHAR *)Buffer,
                     *((_DWORD *)this + v8 + 131));
              if ( v7 >= 0 )
                ++v6;
            }
          }
        }
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( v7 >= 0 );
    if ( v6 < *((_DWORD *)this + 19) - 1 )
    {
      if ( (int)StringCchPrintfW(Buffer, 256LL, L"PrimaryMRU%u", v6) >= 0 )
        SHRegSetDWORDW(
          HKEY_CURRENT_USER,
          (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
          (const WCHAR *)Buffer,
          0);
      if ( (int)StringCchPrintfW(Buffer, 256LL, L"AccentMRU%u", v6) >= 0 )
        SHRegSetDWORDW(
          HKEY_CURRENT_USER,
          (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
          (const WCHAR *)Buffer,
          0);
    }
  }
}
