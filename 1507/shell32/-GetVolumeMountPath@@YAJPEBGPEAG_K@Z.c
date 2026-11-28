/*
 * XREFs of ?GetVolumeMountPath@@YAJPEBGPEAG_K@Z @ 0x180035B7C
 * Callers:
 *     ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z @ 0x180035AEC (-GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z.c)
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x1801306A8 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B27E8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetVolumeMountPath(LPCWSTR lpszVolumeName, unsigned __int16 *a2)
{
  __int64 v4; // rcx
  int Error; // ebx
  LPWCH v6; // rdi
  const WCHAR *i; // rbx
  const unsigned __int16 *v8; // r8
  __int64 v10; // rax
  LPWCH lpszVolumePathNames; // [rsp+20h] [rbp-38h] BYREF
  DWORD cchReturnLength; // [rsp+28h] [rbp-30h] BYREF

  if ( GetVolumePathNamesForVolumeNameW(lpszVolumeName, 0LL, 0, &cchReturnLength) )
    return (unsigned int)-2147467259;
  Error = ResultFromKnownLastError();
  if ( Error != -2147024662 )
    return (unsigned int)Error;
  if ( cchReturnLength <= 2 )
    return (unsigned int)-2147467259;
  Error = _AllocArray<unsigned short,CTLocalAllocPolicy>(v4, 64LL, cchReturnLength, &lpszVolumePathNames);
  if ( Error >= 0 )
  {
    v6 = lpszVolumePathNames;
    if ( GetVolumePathNamesForVolumeNameW(lpszVolumeName, lpszVolumePathNames, cchReturnLength, &cchReturnLength)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      for ( i = v6; *i; i += v10 + 1 )
      {
        if ( PathIsRootW(i) )
          break;
        v10 = -1LL;
        do
          ++v10;
        while ( i[v10] );
      }
      v8 = v6;
      if ( *i )
        v8 = i;
      Error = StringCchCopyW(a2, 0x104uLL, v8);
    }
    LocalFree(v6);
  }
  return (unsigned int)Error;
}
