/*
 * XREFs of ??0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z
 * Callers:
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z
 *     ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     memset_0
 */

CPathLookupEntry *__fastcall CPathLookupEntry::CPathLookupEntry(
        CPathLookupEntry *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct CMountPoint *a4)
{
  memset_0(this, 0, 0x208uLL);
  memset_0((char *)this + 520, 0, 0x208uLL);
  *((_QWORD *)this + 130) = 0LL;
  *((_DWORD *)this + 262) = 0;
  StringCchCopyW((unsigned __int16 *)this, 0x104uLL, a2);
  PathRemoveFileSpecW((LPWSTR)this);
  StringCchCopyW((unsigned __int16 *)this + 260, 0x104uLL, a3);
  *((_QWORD *)this + 130) = a4;
  _InterlockedIncrement((volatile signed __int32 *)a4 + 12);
  return this;
}
