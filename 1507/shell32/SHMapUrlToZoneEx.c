/*
 * XREFs of SHMapUrlToZoneEx @ 0x1804FC73C
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180308F70 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18051E83C (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     wcscmp_0 @ 0x180165972 (wcscmp_0.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     SHMapUrlToZone @ 0x1804FC650 (SHMapUrlToZone.c)
 */

__int64 __fastcall SHMapUrlToZoneEx(WCHAR *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  WCHAR *v5; // rdi
  void *v6; // rdx
  __int64 result; // rax
  WCHAR *i; // rax
  WCHAR pszFirst[2088]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v10[4176]; // [rsp+1070h] [rbp+F70h] BYREF

  v5 = a1;
  if ( !a1 )
  {
    if ( a4 )
      *a4 = -1;
    return 2147942487LL;
  }
  if ( !a4 )
    return 2147942487LL;
  memset_0(v10, 0, 0x1048uLL);
  if ( !PathIsURLW(v5) && (unsigned int)SHExpandEnvironmentStringsW(v5, v10, 2084LL) )
    v5 = (WCHAR *)v10;
  result = SHMapUrlToZone((__int64)v5, v6, 1u, (__int64)a4);
  if ( (int)result < 0 )
  {
    memset_0(pszFirst, 0, 0x1048uLL);
    StringCchCopyW((char *)pszFirst, 2084LL, (char *)v5);
    for ( i = pszFirst; *i; ++i )
    {
      if ( *i == 47 )
        *i = 92;
    }
    if ( StrStrIW(pszFirst, L"\\??")
      || StrStrIW(pszFirst, L"\\\\?\\GLOBAL")
      || PathIsNetworkPathW(pszFirst)
      || (StrStrIW(pszFirst, L"\\\\") || StrStrIW(pszFirst, L"//"))
      && (!PathStripToRootW(pszFirst)
       || !PathIsRootW(pszFirst)
       || !wcscmp_0(pszFirst, L"\\\\?")
       || !wcscmp_0(pszFirst, L"\\\\.")) )
    {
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
