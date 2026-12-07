/*
 * XREFs of VidMmSetPagingFenceObject
 * Callers:
 *     <none>
 * Callees:
 *     ?VidMmSetPagingQueueFenceObject@@YAXPEAUVIDMM_PAGING_QUEUE@@PEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 */

void __fastcall VidMmSetPagingFenceObject(struct VIDMM_PAGING_QUEUE *a1, struct _VIDSCH_SYNC_OBJECT *a2, __int64 a3)
{
  VidMmSetPagingQueueFenceObject(a1, a2, a3);
}
