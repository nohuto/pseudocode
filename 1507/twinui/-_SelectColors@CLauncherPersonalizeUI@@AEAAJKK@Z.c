/*
 * XREFs of ?_SelectColors@CLauncherPersonalizeUI@@AEAAJKK@Z @ 0x1804589A8
 * Callers:
 *     ?OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804550C0 (-OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_HueSwatchFromHueSwatchAndColor@CLauncherPersonalizeUI@@AEAAXKPEBUHueSwatchColors@@HHPEAIPEAH@Z @ 0x18045628C (-_HueSwatchFromHueSwatchAndColor@CLauncherPersonalizeUI@@AEAAXKPEBUHueSwatchColors@@HHPEAIPEAH@Z.c)
 *     ?_PostColorEvent@CLauncherPersonalizeUI@@AEAAJKK@Z @ 0x1804581E0 (-_PostColorEvent@CLauncherPersonalizeUI@@AEAAJKK@Z.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_SelectColors(CLauncherPersonalizeUI *this, COLORREF a2, COLORREF a3)
{
  CLauncherPersonalizeUI *v6; // rcx
  unsigned int v7; // esi
  unsigned int v8; // r10d
  int v9; // eax
  unsigned int v10; // r9d
  __int64 v12; // [rsp+20h] [rbp-50h]
  __int64 v13; // [rsp+20h] [rbp-50h]
  unsigned int *v14; // [rsp+28h] [rbp-48h]
  unsigned int *v15; // [rsp+28h] [rbp-48h]
  unsigned int v16; // [rsp+40h] [rbp-30h] BYREF
  int v17; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v18; // [rsp+48h] [rbp-28h] BYREF
  int v19; // [rsp+4Ch] [rbp-24h] BYREF
  wchar_t Buffer; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+52h] [rbp-1Eh]
  int v22; // [rsp+5Ah] [rbp-16h]
  __int16 v23; // [rsp+5Eh] [rbp-12h]

  CLauncherPersonalizeUI::_HueSwatchFromHueSwatchAndColor(
    this,
    a2,
    (const struct HueSwatchColors *)dword_1807293D0,
    -1,
    -1,
    &v18,
    &v17);
  CLauncherPersonalizeUI::_HueSwatchFromHueSwatchAndColor(
    v6,
    a3,
    (const struct HueSwatchColors *)dword_180729970,
    -1,
    -1,
    &v16,
    &v19);
  WinSqmIncrementDWORD(0LL, 10397LL, 1LL);
  v21 = 0LL;
  v22 = 0;
  v7 = 0;
  v23 = 0;
  LODWORD(v14) = BYTE2(a2);
  LODWORD(v12) = BYTE1(a2);
  Buffer = 0;
  if ( (int)StringCchPrintfW(&Buffer, 8LL, L"#%02lx%02lx%02lx", (unsigned __int8)a2, v12, v14) >= 0 )
  {
    WinSqmSetString(0LL, 11714LL, &Buffer);
    LODWORD(v15) = BYTE2(a3);
    LODWORD(v13) = BYTE1(a3);
    if ( (int)StringCchPrintfW(&Buffer, 8LL, L"#%02lx%02lx%02lx", (unsigned __int8)a3, v13, v15) >= 0 )
      WinSqmSetString(0LL, 11715LL, &Buffer);
  }
  v8 = v18;
  v9 = v17;
  v10 = v16;
  if ( *((_DWORD *)this + 25) != v18
    || *((_DWORD *)this + 30) != v17
    || *((_DWORD *)this + 26) != v16
    || *((_DWORD *)this + 31) != v19 )
  {
    *((_DWORD *)this + 34) = v19;
    *((_DWORD *)this + 27) = v8;
    *((_DWORD *)this + 33) = v9;
    *((_DWORD *)this + 28) = v10;
    *((_BYTE *)this + 47) = 1;
    *((_WORD *)this + 27) = 257;
    return (unsigned int)CLauncherPersonalizeUI::_PostColorEvent(this, a2, a3);
  }
  return v7;
}
