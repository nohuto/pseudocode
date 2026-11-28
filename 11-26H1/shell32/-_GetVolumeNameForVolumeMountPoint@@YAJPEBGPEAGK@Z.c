/*
 * XREFs of ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x1803CF2C4
 * Callers:
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x180186BA8 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180292C60 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _GetVolumeNameForVolumeMountPoint(unsigned __int16 *a1, LPWSTR lpszVolumeName)
{
  int v3; // ebx
  unsigned int v4; // r10d
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = StringCchCopyW(pszPath, 0x105uLL, a1);
  if ( v3 >= 0 )
  {
    v3 = PathCchAddBackslash(pszPath, v4);
    if ( v3 >= 0 && !GetVolumeNameForVolumeMountPointW(pszPath, lpszVolumeName, 0x104u) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)v3;
}
