/*
 * XREFs of ??0CAutoColorization@@QEAA@XZ @ 0x18014EA88
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1801380A0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x18012D0F8 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

CAutoColorization *__fastcall CAutoColorization::CAutoColorization(CAutoColorization *this)
{
  char v2; // si
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // bp
  HKEY v12; // rcx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v15[2]; // [rsp+38h] [rbp-20h] BYREF
  _DWORD v16[2]; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)this = 0LL;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 1) = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0x20019u, &hKey) )
  {
    v2 = 1;
    *((_DWORD *)this + 1) = -989855745;
    CAutoColorization::s_dHueHigh = DOUBLE_360_0;
    CAutoColorization::s_dHueLow = 0.0;
    CAutoColorization::s_dSaturationLow = DOUBLE_0_5;
    CAutoColorization::s_dBrightnessHigh = DOUBLE_1_0;
    CAutoColorization::s_dSaturationHigh = DOUBLE_0_7;
    CAutoColorization::s_dBrightnessLow = DOUBLE_0_7;
    CAutoColorization::s_uWidth = 256;
    CAutoColorization::s_uHeight = 256;
    CAutoColorization::s_uBuckets = 4;
    CAutoColorization::s_uGrayThreshold = 48;
    CAutoColorization::s_uPercentThreshold = 1;
    CAutoColorization::s_uAlphaLow = 125;
    CAutoColorization::s_uAlphaHigh = 175;
    GetDefaultColorPreference(v15);
    GetUserColorPreference(v16, 0LL);
    if ( !CAutoColorization::s_AutoColorEnabled(v4, v3, v5, v6) || v15[0] != v16[0] || (v11 = 1, v15[1] != v16[1]) )
      v11 = 0;
    if ( CAutoColorization::s_AutoColorEnabled(v8, v7, v9, v10)
      && SHRegGetDWORDW(hKey, &pvParam, L"ImageColor", this) >= 0
      && !v11 )
    {
      v2 = 0;
    }
    v12 = hKey;
    *((_BYTE *)this + 16) = v2;
    *((_BYTE *)this + 17) = v2 == 0;
    RegCloseKey(v12);
  }
  return this;
}
