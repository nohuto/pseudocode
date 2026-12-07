/*
 * XREFs of CcPerfLogWorkItemComplete
 * Callers:
 *     CcAsyncLazywriteWorker
 *     CcCachemapUninitWorkerThread
 *     CcWorkerThread
 * Callees:
 *     EtwTraceKernelEvent
 */

void __fastcall CcPerfLogWorkItemComplete(__int64 a1)
{
  _QWORD v1[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v2; // [rsp+50h] [rbp+8h] BYREF

  v2 = a1;
  v1[0] = &v2;
  v1[1] = 8LL;
  EtwTraceKernelEvent((__int64)v1, 1u, 0x80020000, 5634, 0x501902u);
}
