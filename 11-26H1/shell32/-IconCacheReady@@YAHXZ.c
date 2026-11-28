/*
 * XREFs of ?IconCacheReady@@YAHXZ @ 0x180034180
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x180033CFC (IconCacheHandleAssociationChanged.c)
 *     GetIconResourceInfoGivenILIndex @ 0x180033EE0 (GetIconResourceInfoGivenILIndex.c)
 *     IconCacheFlush @ 0x180033F48 (IconCacheFlush.c)
 *     SHELL32_AddToFrontIconTable @ 0x180033FD0 (SHELL32_AddToFrontIconTable.c)
 *     SHELL32_AddToBackIconTable @ 0x180034070 (SHELL32_AddToBackIconTable.c)
 *     SHAddSparseIcon @ 0x1800340F0 (SHAddSparseIcon.c)
 *     IconCacheSave @ 0x180319CE0 (IconCacheSave.c)
 * Callees:
 *     <none>
 */

_BOOL8 IconCacheReady(void)
{
  int v0; // ebx
  _BOOL8 result; // rax

  result = (*(_DWORD *)Global_WindowsStorage_fEndInitialized()
         || (v0 = *(_DWORD *)Global_WindowsStorage_dwThreadInitializing(), v0 == GetCurrentThreadId()))
        && g_pIconCache;
  return result;
}
