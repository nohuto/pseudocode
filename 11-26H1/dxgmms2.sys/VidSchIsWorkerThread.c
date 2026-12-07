/*
 * XREFs of VidSchIsWorkerThread
 * Callers:
 *     VidSchFlushAdapter
 *     VidSchTerminateAdapter
 *     WaitDmaBufferNotBusy
 * Callees:
 *     <none>
 */

bool __fastcall VidSchIsWorkerThread(__int64 a1)
{
  return KeGetCurrentThread() == *(struct _KTHREAD **)(a1 + 184);
}
