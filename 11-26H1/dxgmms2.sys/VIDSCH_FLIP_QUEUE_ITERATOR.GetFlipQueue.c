/*
 * XREFs of ?GetFlipQueue@VIDSCH_FLIP_QUEUE_ITERATOR@@QEAAPEAUVIDSCH_FLIP_QUEUE@@XZ
 * Callers:
 *     ?VidSchiCancelAndRequeueIndependentFlips@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchiCompleteFlipsFromLatestPresentId@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IIPEAPEAU_KEVENT@@PEA_KPEAIPEA_NQEAKPEAPEAU_VIDSCH_DEVICE@@@Z
 *     ?VidSchiGetNumFlipQueueEntriesUsed@@YAIPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchiGetNumHistoryLayersUsed@@YAIPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchiGetNumOverlayPlanesUsed@@YAIPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchiSubmitNextFlipRange@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@I@Z
 *     VidSchiGetNumFlipAllocAttribs
 *     VidSchiSetFlipDevice
 *     VidSchResetFlipQueueTimeout
 * Callees:
 *     <none>
 */

struct VIDSCH_FLIP_QUEUE *__fastcall VIDSCH_FLIP_QUEUE_ITERATOR::GetFlipQueue(VIDSCH_FLIP_QUEUE_ITERATOR *this)
{
  __int64 v1; // rax
  __int64 v2; // r8

  v1 = *((int *)this + 3);
  v2 = *(_QWORD *)this + 8LL * *((unsigned int *)this + 2);
  if ( (_DWORD)v1 == -1 )
  {
    return *(struct VIDSCH_FLIP_QUEUE **)(*(_QWORD *)(v2 + 3448) + 32LL);
  }
  else
  {
    return *(struct VIDSCH_FLIP_QUEUE **)(*(_QWORD *)(v2 + 3448) + 8 * v1 + 40);
  }
}
