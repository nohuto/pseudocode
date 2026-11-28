/*
 * XREFs of ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180239AD0
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x18008577C (ParseWallpaperFilenameForAppcompat.c)
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18040FDC0 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?CreateZoneIdMedium@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x18059EBDC (-CreateZoneIdMedium@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180230E0C (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??R_lambda_33ac1ac6cab788319b85d1175a3a86fc_@@QEBA_NPEBGPEAK@Z @ 0x18040FBAC (--R_lambda_33ac1ac6cab788319b85d1175a3a86fc_@@QEBA_NPEBGPEAK@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 *     wcscmp_0 @ 0x1805CBA5C (wcscmp_0.c)
 */

__int64 __fastcall SHMapUrlToZoneEx(WCHAR *a1, struct IUnknown *a2, unsigned int a3, unsigned int *a4)
{
  WCHAR *v6; // rdi
  struct IUnknown *v7; // rdx
  __int64 result; // rax
  WCHAR *i; // r10
  __int64 v10; // rcx
  WCHAR pszFirst[2088]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v12[4176]; // [rsp+1070h] [rbp+F70h] BYREF

  v6 = a1;
  if ( !a1 )
  {
    if ( a4 )
      *a4 = -1;
    return 2147942487LL;
  }
  if ( !a4 )
    return 2147942487LL;
  memset_0(v12, 0, 0x1048uLL);
  if ( !PathIsURLW(v6) && (unsigned int)SHExpandEnvironmentStringsW(v6, v12, 2084LL) )
    v6 = (WCHAR *)v12;
  result = SHMapUrlToZone(v6, v7, a3, a4);
  if ( (int)result < 0 )
  {
    memset_0(pszFirst, 0, 0x1048uLL);
    StringCchCopyW(pszFirst, 0x824uLL, v6);
    for ( i = pszFirst; *i; ++i )
    {
      if ( *i == 47 )
        *i = 92;
    }
    if ( StrStrIW(pszFirst, L"\\??") || StrStrIW(pszFirst, L"\\\\?\\GLOBAL") || PathIsNetworkPathW(pszFirst) )
      goto LABEL_23;
    if ( (a3 & 0x400) != 0 && (unsigned __int8)_lambda_33ac1ac6cab788319b85d1175a3a86fc_::operator()(v10, pszFirst, a4) )
      return 0LL;
    if ( (StrStrIW(pszFirst, L"\\\\") || StrStrIW(pszFirst, L"//"))
      && (!PathStripToRootW(pszFirst)
       || !PathIsRootW(pszFirst)
       || !wcscmp_0(pszFirst, L"\\\\?")
       || !wcscmp_0(pszFirst, L"\\\\.")) )
    {
LABEL_23:
      *a4 = 4;
    }
    else
    {
      *a4 = 0;
    }
    return 0LL;
  }
  return result;
}
