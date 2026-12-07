/*
 * XREFs of ?VidMmSetWorkerThreadTimeout@@YAXPEAUVIDMM_WORKER_THREAD@@_JW4VIDMM_WORKER_THREAD_WAKE_REASON@@@Z
 * Callers:
 *     ?DoUpgrade64KPages@@YAXPEAUVIDMM_WORKER_THREAD@@@Z
 *     ?HandlePromotionCandidates@VIDMM_GLOBAL@@QEAAXPEA_N@Z
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 *     HandleTrimWnfInternal
 *     VidMmWorkerThreadProc
 * Callees:
 *     <none>
 */

void __fastcall VidMmSetWorkerThreadTimeout(__int64 a1, __int64 a2, char a3)
{
  if ( a2 > *(_QWORD *)(a1 + 128) )
  {
    *(_QWORD *)(a1 + 128) = a2;
    *(_BYTE *)(a1 + 214) = a3;
  }
}
