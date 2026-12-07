/*
 * XREFs of ?VidMmGetCurrentPagingQueueFenceId@@YA_KPEBUVIDMM_PAGING_QUEUE@@@Z
 * Callers:
 *     VidSchWaitForSingleSyncObject
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall VidMmGetCurrentPagingQueueFenceId(const struct VIDMM_PAGING_QUEUE *a1)
{
  return *((_QWORD *)a1 + 8);
}
