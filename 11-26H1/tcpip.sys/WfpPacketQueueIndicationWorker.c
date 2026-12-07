/*
 * XREFs of WfpPacketQueueIndicationWorker
 * Callers:
 *     <none>
 * Callees:
 *     WfpPacketQueueIndicationWorkerFwd
 *     WfpPacketQueueIndicationWorkerRcv
 */

int __fastcall WfpPacketQueueIndicationWorker(void *a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 8) == 1 )
  {
    return WfpPacketQueueIndicationWorkerRcv((__int64)a1, a2);
  }
  else
  {
    return WfpPacketQueueIndicationWorkerFwd(a1, a2);
  }
}
