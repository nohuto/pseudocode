/*
 * XREFs of ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z
 * Callers:
 *     ?CreateZoneIdMedium@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z
 *     ParseWallpaperFilenameForAppcompat
 * Callees:
 *     ??R_lambda_33ac1ac6cab788319b85d1175a3a86fc_@@QEBA_NPEBGPEAK@Z
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 *     wcscmp_0
 */

__int64 __fastcall SHMapUrlToZoneEx(WCHAR *a1, struct IUnknown *a2, unsigned int a3, struct _GUID *a4)
{
  WCHAR *v6; // rdi
  struct IUnknown *v7; // rdx
  __int64 result; // rax
  struct _GUID *i; // r10
  __int64 v10; // rcx
  struct _GUID pszFirst[261]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v12[4176]; // [rsp+1070h] [rbp+F70h] BYREF

  v6 = a1;
  if ( !a1 )
  {
    if ( a4 )
    {
      a4->Data1 = -1;
    }
    return 2147942487LL;
  }
  if ( !a4 )
  {
    return 2147942487LL;
  }
  memset_0(v12, 0, 0x1048uLL);
  if ( !PathIsURLW(v6) && (unsigned int)SHExpandEnvironmentStringsW((__int64)v6, (__int64)v12, 2084LL) )
  {
    v6 = (WCHAR *)v12;
  }
  result = SHMapUrlToZone(v6, v7, a3, &a4->Data1);
  if ( (int)result < 0 )
  {
    memset_0(pszFirst, 0, 0x1048uLL);
    StringCchCopyW((unsigned __int16 *)pszFirst, 0x824uLL, v6);
    for ( i = pszFirst; LOWORD(i->Data1); i = (struct _GUID *)((char *)i + 2) )
    {
      if ( LOWORD(i->Data1) == 47 )
      {
        LOWORD(i->Data1) = 92;
      }
    }
    if ( StrStrIW((PCWSTR)pszFirst, L"\\??")
      || StrStrIW((PCWSTR)pszFirst, L"\\\\?\\GLOBAL")
      || PathIsNetworkPathW((LPCWSTR)pszFirst) )
    {
      goto LABEL_23;
    }
    if ( (a3 & 0x400) != 0 && _lambda_33ac1ac6cab788319b85d1175a3a86fc_::operator()(v10, pszFirst, a4) )
    {
      return 0LL;
    }
    if ( (StrStrIW((PCWSTR)pszFirst, L"\\\\") || StrStrIW((PCWSTR)pszFirst, L"//"))
      && (!PathStripToRootW((LPWSTR)pszFirst)
       || !PathIsRootW((LPCWSTR)pszFirst)
       || !wcscmp_0((const wchar_t *)pszFirst, L"\\\\?")
       || !wcscmp_0((const wchar_t *)pszFirst, L"\\\\.")) )
    {
LABEL_23:
      a4->Data1 = 4;
    }
    else
    {
      a4->Data1 = 0;
    }
    return 0LL;
  }
  return result;
}
