/*
 * XREFs of VidMmTransitionToState
 * Callers:
 *     ?VidMmFlushWorkerThread@@YAXPEAUVIDMM_WORKER_THREAD@@@Z
 *     VidMmRequestWorkerThreadStatus
 * Callees:
 *     ?VidMmNotifyTaskWork@@YA_NPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_SCHCLASS@@PEAUVIDMM_TASK@@K@Z
 */

NTSTATUS __fastcall VidMmTransitionToState(__int64 *a1, char a2)
{
  __int64 v2; // rax

  v2 = *a1;
  *((_BYTE *)a1 + 213) = a2;
  if ( (*(_BYTE *)(v2 + 41081) & 0x10) != 0 )
  {
    VidMmNotifyTaskWork(
      (struct VIDMM_WORKER_THREAD2 *)a1,
      (struct VIDMM_SCHCLASS *)(a1 + 684),
      (struct VIDMM_TASK *)(a1 + 689),
      1u);
  }
  else
  {
    KeSetEvent((PRKEVENT)(a1[3] + 24), 0, 0);
  }
  return KeWaitForSingleObject((PVOID)(a1[3] + 48), Executive, 0, 0, 0LL);
}
