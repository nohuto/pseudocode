/*
 * XREFs of ??0CAutoColorization@@QEAA@XZ @ 0x1800F8790
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1802219F0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 * Callees:
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x1800F8958 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

CAutoColorization *__fastcall CAutoColorization::CAutoColorization(CAutoColorization *this)
{
  char v2; // di
  bool v3; // si
  char v4; // al
  HKEY v5; // rcx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)this = 0LL;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 1) = 0LL;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0x20019u, &hKey) )
  {
    CAutoColorization::s_dHueHigh = DOUBLE_360_0;
    CAutoColorization::s_dHueLow = 0.0;
    v2 = 1;
    CAutoColorization::s_dSaturationLow = DOUBLE_0_5;
    CAutoColorization::s_dBrightnessHigh = DOUBLE_1_0;
    CAutoColorization::s_dSaturationHigh = DOUBLE_0_7;
    CAutoColorization::s_dBrightnessLow = DOUBLE_0_7;
    *((_DWORD *)this + 1) = -989855745;
    CAutoColorization::s_uWidth = 256;
    CAutoColorization::s_uHeight = 256;
    CAutoColorization::s_uBuckets = 4;
    CAutoColorization::s_uGrayThreshold = 48;
    CAutoColorization::s_uPercentThreshold = 1;
    CAutoColorization::s_uAlphaLow = 125;
    CAutoColorization::s_uAlphaHigh = 175;
    v9 = 0LL;
    v8 = 0LL;
    GetDefaultColorPreference(&v9);
    GetUserColorPreference(&v8, 0LL);
    v3 = CAutoColorization::s_AutoColorEnabled() && v9 == v8;
    if ( !CAutoColorization::s_AutoColorEnabled()
      || (int)SHRegGetDWORD(hKey, &pszStart, L"ImageColor", (unsigned int *)this) < 0
      || v3 )
    {
      v4 = 1;
      v2 = 0;
    }
    else
    {
      v4 = 0;
    }
    v5 = hKey;
    *((_BYTE *)this + 16) = v4;
    *((_BYTE *)this + 17) = v2;
    RegCloseKey(v5);
  }
  return this;
}
