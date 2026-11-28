/*
 * XREFs of ??0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z @ 0x1802BF22C
 * Callers:
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1802BF2C0 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

CPathLookupEntry *__fastcall CPathLookupEntry::CPathLookupEntry(
        char *pszPath,
        char *a2,
        char *a3,
        struct CMountPoint *a4)
{
  StringCchCopyW(pszPath, 260LL, a2);
  PathRemoveFileSpecW((LPWSTR)pszPath);
  StringCchCopyW(pszPath + 520, 260LL, a3);
  *((_QWORD *)pszPath + 130) = a4;
  _InterlockedIncrement((volatile signed __int32 *)a4 + 12);
  return (CPathLookupEntry *)pszPath;
}
