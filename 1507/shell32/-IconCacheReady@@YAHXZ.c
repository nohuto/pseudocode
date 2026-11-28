/*
 * XREFs of ?IconCacheReady@@YAHXZ @ 0x180044AA8
 * Callers:
 *     SHELL32_LookupFrontIconIndex @ 0x1800449D0 (SHELL32_LookupFrontIconIndex.c)
 *     AddToBackIconTable @ 0x180044B28 (AddToBackIconTable.c)
 *     AddToFrontIconTable @ 0x1800BBD1C (AddToFrontIconTable.c)
 *     IconCacheHandleAssociationChanged @ 0x1800BCD40 (IconCacheHandleAssociationChanged.c)
 *     IconCacheFlush @ 0x1800BE554 (IconCacheFlush.c)
 *     LookupBackIconIndex @ 0x1800C1500 (LookupBackIconIndex.c)
 *     IconCacheSave @ 0x180151C20 (IconCacheSave.c)
 *     GetIconResourceInfoGivenILIndex @ 0x1802451F0 (GetIconResourceInfoGivenILIndex.c)
 *     LookupFrontIconIndex @ 0x180245270 (LookupFrontIconIndex.c)
 *     SHAddSparseIcon @ 0x1802452E4 (SHAddSparseIcon.c)
 * Callees:
 *     <none>
 */

__int64 IconCacheReady(void)
{
  unsigned int v0; // edi
  _DWORD *v2; // rbx

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v2 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v2 == GetCurrentThreadId()) )
  {
    if ( g_pIconCache )
      return 1;
  }
  return v0;
}
