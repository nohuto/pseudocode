/*
 * XREFs of ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x18031CA90
 * Callers:
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18031097C (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180327334 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetVolumeNameForVolumeMountPoint(char *a1, LPWSTR lpszVolumeName)
{
  int v3; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = StringCchCopyW((char *)pszPath, 261LL, a1);
  if ( v3 >= 0 )
  {
    v3 = PathCchAddBackslash(pszPath, 0x105uLL);
    if ( v3 >= 0 && !GetVolumeNameForVolumeMountPointW(pszPath, lpszVolumeName, 0x104u) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)v3;
}
