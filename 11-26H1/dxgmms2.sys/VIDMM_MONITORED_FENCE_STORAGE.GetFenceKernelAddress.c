/*
 * XREFs of ?GetFenceKernelAddress@VIDMM_MONITORED_FENCE_STORAGE@@QEBAPEAXXZ
 * Callers:
 *     VidMmAllocateFenceStorageSlot
 *     VidSchSetHwQueueProgressFenceObject
 * Callees:
 *     <none>
 */

void *__fastcall VIDMM_MONITORED_FENCE_STORAGE::GetFenceKernelAddress(VIDMM_MONITORED_FENCE_STORAGE *this)
{
  return (void *)(*(_QWORD *)(*(_QWORD *)this + 192LL) + *((unsigned int *)this + 4));
}
