/*
 * XREFs of PnpDeviceCompletionQueueGetCompletedRequest
 * Callers:
 *     PipProcessDevNodeTree
 *     PnpDeviceCompletionProcessCompletedRequests
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeWaitForSingleObject
 */

__int64 PnpDeviceCompletionQueueGetCompletedRequest()
{
  KIRQL v0; // al
  __int64 v1; // rbx
  __int64 v2; // rdx

  KeWaitForSingleObject(&stru_140F85548, Executive, 0, 0, 0LL);
  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140F85568);
  v1 = qword_140F85538;
  if ( *(__int64 **)(qword_140F85538 + 8) != &qword_140F85538
    || (v2 = *(_QWORD *)qword_140F85538, *(_QWORD *)(*(_QWORD *)qword_140F85538 + 8LL) != qword_140F85538) )
  {
    __fastfail(3u);
  }
  qword_140F85538 = *(_QWORD *)qword_140F85538;
  *(_QWORD *)(v2 + 8) = &qword_140F85538;
  KeReleaseSpinLock(&qword_140F85568, v0);
  return v1;
}
