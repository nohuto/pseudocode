/*
 * XREFs of VidMmFreeFenceStorageSlot
 * Callers:
 *     VidSchiReleaseSyncObjectReference
 * Callees:
 *     ?FreeFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?FreeSharedFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 */

void __fastcall VidMmFreeFenceStorageSlot(VIDMM_FENCE_STORAGE_PAGE **a1, char a2)
{
  VIDMM_FENCE_STORAGE_PAGE *v3; // rcx
  __int64 v4; // rcx

  v3 = *a1;
  if ( v3 )
  {
    v4 = *((_QWORD *)v3 + 29);
    if ( a2 || *(_BYTE *)(v4 + 128) )
    {
      VIDMM_PROCESS_FENCE_STORAGE::FreeSharedFenceStorageSlot((KSPIN_LOCK *)v4, a1);
    }
    else
    {
      VIDMM_PROCESS_FENCE_STORAGE::FreeFenceStorageSlot((KSPIN_LOCK *)v4, (struct VIDMM_MONITORED_FENCE_STORAGE *)a1);
    }
    *a1 = 0LL;
  }
}
