/*
 * XREFs of ?DestroyFenceStoragePage@VIDMM_FENCE_STORAGE_PAGE@@QEAAXXZ
 * Callers:
 *     ?AllocateFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I@Z
 *     ?AllocateSharedFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_PROCESS@@@Z
 *     ?FreePageStorageList@VIDMM_PROCESS_FENCE_STORAGE@@AEAAXPEAU_LIST_ENTRY@@@Z
 *     ?FreeSharedFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_FENCE_STORAGE_PAGE::DestroyFenceStoragePage(VIDMM_FENCE_STORAGE_PAGE *this)
{
  if ( this )
  {
    (**(void (__fastcall ***)(VIDMM_FENCE_STORAGE_PAGE *, __int64))this)(this, 1LL);
  }
}
