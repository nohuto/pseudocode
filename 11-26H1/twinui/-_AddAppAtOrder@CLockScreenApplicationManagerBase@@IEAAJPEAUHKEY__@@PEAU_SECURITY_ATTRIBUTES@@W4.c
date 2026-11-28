/*
 * XREFs of ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180394480
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x18039417C (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1803958A4 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800AB3A4 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800AD798 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1800B1100 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18010787F (CoTaskMemFree_0.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18018EB48 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     WPP_SF_Sd @ 0x180251780 (WPP_SF_Sd.c)
 *     WPP_SF_Sdd @ 0x180251800 (WPP_SF_Sdd.c)
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x18039600C (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z @ 0x1803975B0 (-GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_AddAppAtOrder(
        __int64 a1,
        HKEY a2,
        _SECURITY_ATTRIBUTES *a3,
        unsigned int a4,
        const WCHAR *lpSubKey,
        unsigned __int16 *a6,
        unsigned int a7,
        unsigned __int8 a8,
        bool *a9)
{
  HKEY v10; // r13
  int PackageFullNameFromAppId; // ebx
  unsigned int v12; // r8d
  BYTE *v13; // r13
  LSTATUS v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 dwOptions; // [rsp+20h] [rbp-E0h]
  __int64 samDesired; // [rsp+28h] [rbp-D8h]
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v22; // [rsp+5Ch] [rbp-A4h]
  HKEY hKey; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v24[264]; // [rsp+70h] [rbp-90h] BYREF

  v10 = a2;
  v22 = a4;
  hKey = a2;
  if ( a9 )
    *a9 = 1;
  phkResult = 0LL;
  PackageFullNameFromAppId = GetPackageFullNameFromAppId(lpSubKey, (unsigned __int16 **)&phkResult);
  if ( PackageFullNameFromAppId < 0 )
    goto LABEL_26;
  v13 = (BYTE *)phkResult;
  PackageFullNameFromAppId = GetVersionFromPackageFullName((const unsigned __int16 *)phkResult, v24, v12);
  if ( PackageFullNameFromAppId >= 0 )
  {
    phkResult = 0LL;
    dwDisposition = 0;
    v14 = RegCreateKeyExW(hKey, lpSubKey, 0, 0LL, 0, 0x2001Fu, a3, &phkResult, &dwDisposition);
    PackageFullNameFromAppId = v14;
    if ( v14 > 0 )
      PackageFullNameFromAppId = (unsigned __int16)v14 | 0x80070000;
    if ( PackageFullNameFromAppId >= 0 )
    {
      PackageFullNameFromAppId = SHRegSetDWORD(phkResult, 0LL, (const WCHAR *)L"UiOrder", a7);
      if ( PackageFullNameFromAppId >= 0 )
      {
        PackageFullNameFromAppId = SHRegSetString(phkResult, 0LL, (const WCHAR *)L"PackageFullName", v13);
        if ( PackageFullNameFromAppId >= 0 )
        {
          PackageFullNameFromAppId = SHRegSetString(phkResult, 0LL, L"Version", (BYTE *)v24);
          if ( PackageFullNameFromAppId >= 0 )
          {
            PackageFullNameFromAppId = SHRegSetBOOL(phkResult, 0LL, L"NCBEnabled", a8);
            if ( PackageFullNameFromAppId >= 0 )
            {
              if ( !a6
                || (PackageFullNameFromAppId = SHRegSetString(phkResult, 0LL, L"ParentAppId", (BYTE *)a6),
                    PackageFullNameFromAppId >= 0) )
              {
                LOBYTE(v16) = 1;
                PackageFullNameFromAppId = CLockScreenApplicationManagerBase::_UpdateWPNPlatform(
                                             v15,
                                             v22,
                                             lpSubKey,
                                             v16);
                if ( PackageFullNameFromAppId < 0 )
                {
                  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                  {
                    LODWORD(samDesired) = PackageFullNameFromAppId;
                    LODWORD(dwOptions) = a7;
                    WPP_SF_Sdd(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x28u,
                      &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                      (const wchar_t *)lpSubKey,
                      dwOptions,
                      samDesired);
                  }
                }
                else
                {
                  if ( a9 )
                    *a9 = dwDisposition == 2;
                  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                  {
                    LODWORD(dwOptions) = a7;
                    WPP_SF_Sd(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x27u,
                      &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                      (const wchar_t *)lpSubKey,
                      dwOptions);
                  }
                }
              }
            }
          }
        }
      }
      RegCloseKey(phkResult);
    }
  }
  CoTaskMemFree_0(v13);
  if ( PackageFullNameFromAppId < 0 )
  {
    v10 = hKey;
LABEL_26:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      LODWORD(samDesired) = PackageFullNameFromAppId;
      LODWORD(dwOptions) = a7;
      WPP_SF_Sdd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x29u,
        &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
        (const wchar_t *)lpSubKey,
        dwOptions,
        samDesired);
    }
    SHDeleteKeyW(v10, lpSubKey);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
