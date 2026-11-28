/*
 * XREFs of WfpPacketQueueIndicationWorker @ 0x140171210
 * Callers:
 *     <none>
 * Callees:
 *     WfpPacketQueueIndicationWorkerFwd @ 0x140171234 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x140171300 (WfpPacketQueueIndicationWorkerRcv.c)
 */

__int64 __fastcall WfpPacketQueueIndicationWorker(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 8) == 1 )
    return WfpPacketQueueIndicationWorkerRcv();
  else
    return WfpPacketQueueIndicationWorkerFwd();
}
