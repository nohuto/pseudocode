/*
 * XREFs of ??_GCPathLookupEntry@@QEAAPEAXI@Z @ 0x1805A6EE4
 * Callers:
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800D6988 (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1805A6F18 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z @ 0x1805A6FCC (-CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z.c)
 *     ?RemovePathLookupEntriesUnder@CDriveLetterCache@@QEAAXPEBG@Z @ 0x1805A76FC (-RemovePathLookupEntriesUnder@CDriveLetterCache@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMountPoint **__fastcall CPathLookupEntry::`scalar deleting destructor'(CMountPoint **this)
{
  CMountPoint::Release(this[130]);
  operator delete(this, (const struct std::nothrow_t *)0x420);
  return this;
}
