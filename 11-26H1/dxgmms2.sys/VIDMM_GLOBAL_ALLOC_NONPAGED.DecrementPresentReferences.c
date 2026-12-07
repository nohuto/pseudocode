/*
 * XREFs of ?DecrementPresentReferences@VIDMM_GLOBAL_ALLOC_NONPAGED@@QEAAXXZ
 * Callers:
 *     ?VidMmUnreferencePrimaryAllocation@@YAXPEAVHwQueueStagingList@@PEAUVIDMM_ALLOC@@_N2_K3PEAI@Z
 *     VidMmUnreferencePrimaryAllocation
 * Callees:
 *     <none>
 */

void __fastcall VIDMM_GLOBAL_ALLOC_NONPAGED::DecrementPresentReferences(VIDMM_GLOBAL_ALLOC_NONPAGED *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 3);
  if ( v1 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v1 + 8));
  }
}
