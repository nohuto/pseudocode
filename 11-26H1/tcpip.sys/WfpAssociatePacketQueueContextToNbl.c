/*
 * XREFs of WfpAssociatePacketQueueContextToNbl
 * Callers:
 *     WfpPacketQueueIndicationWorkerRcv
 * Callees:
 *     WfpCompleteOrderEntry
 *     WfpRefOrderEntry
 *     WfpReportError
 */

__int64 __fastcall WfpAssociatePacketQueueContextToNbl(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v5; // [rsp+48h] [rbp-10h]

  WfpRefOrderEntry(*(_QWORD *)(a1 + 40));
  LODWORD(v5) = 0;
  v2 = FwppNetBufferListAssociateContext(
         0LL,
         *(_QWORD *)(a1 + 16),
         0LL,
         *(_QWORD *)(a1 + 40),
         7LL,
         0LL,
         0LL,
         (__int64)WfpPacketQueueEventNotifyFn,
         0LL,
         v5);
  v3 = v2;
  if ( v2 )
  {
    WfpCompleteOrderEntry(*(_QWORD *)(a1 + 40), 0LL, v2, 0, 0);
    WfpReportError(v3, "WfpAssociatePacketQueueContextToNbl");
  }
  else
  {
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  return v3;
}
