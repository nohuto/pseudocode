/*
 * XREFs of ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z
 * Callers:
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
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
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)v3;
}
