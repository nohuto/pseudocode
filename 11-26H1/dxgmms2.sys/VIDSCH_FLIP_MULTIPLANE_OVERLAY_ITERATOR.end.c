/*
 * XREFs of ?end@VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAA_NXZ
 * Callers:
 *     ?VidSchiAcquireFlipFencesReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 *     ?VidSchiReleaseFlipFencesReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 *     ?VidSchiRetireFlipFenceForCancelledFlipEntry@@YAXPEAU_VIDSCH_GLOBAL@@IPEAUVIDMM_ALLOC@@_KIIPEA_N@Z
 *     ?VidSchiSignalRuntimeFenceForCompletedFlipEntry@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@W4_VIDSCH_FLIP_STATUS@@PEAVHwQueueStagingList@@@Z
 *     VidSchCollectDbgInfo
 *     VidSchiCompleteFlipEntry
 *     VidSchiExecuteMmIoFlipAtPassiveLevel
 *     VidSchiReferenceDisplayingAllocationsForThisEntry
 * Callees:
 *     <none>
 */

bool __fastcall VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::end(VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR *this)
{
  return !*((_DWORD *)this + 4) && !*((_DWORD *)this + 5);
}
