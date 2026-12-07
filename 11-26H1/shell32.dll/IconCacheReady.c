/*
 * XREFs of ?IconCacheReady@@YAHXZ
 * Callers:
 *     GetIconResourceInfoGivenILIndex
 *     IconCacheFlush
 *     IconCacheHandleAssociationChanged
 *     IconCacheSave
 *     SHAddSparseIcon
 *     SHELL32_AddToBackIconTable
 *     SHELL32_AddToFrontIconTable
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
