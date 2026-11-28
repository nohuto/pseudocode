/*
 * XREFs of ?Create@?$CDPA_Base@VCPathLookupEntry@@V?$CTContainer_PolicyUnOwned@VCPathLookupEntry@@@@@@QEAAHH@Z @ 0x1805A71AC
 * Callers:
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1805A6F18 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z @ 0x1805A6FCC (-CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z.c)
 * Callees:
 *     DPA_CreateEx @ 0x180148EC4 (DPA_CreateEx.c)
 */

_BOOL8 __fastcall CDPA_Base<CPathLookupEntry,CTContainer_PolicyUnOwned<CPathLookupEntry>>::Create(HDPA *a1, int a2)
{
  HDPA v3; // rax

  v3 = DPA_CreateEx(a2, 0LL);
  *a1 = v3;
  return v3 != 0LL;
}
