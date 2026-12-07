/*
 * XREFs of IopSessionChangeWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExNotifyWithProcessing
 *     ObfDereferenceObjectWithTag
 *     PsSetSessionObjectIoEvent
 */

void __fastcall IopSessionChangeWorker(_QWORD *P)
{
  void *v2; // rcx

  ExNotifyWithProcessing((__int64)IopSessionCallbackObject, (__int64)P, 0LL, 0LL);
  PsSetSessionObjectIoEvent(P[7]);
  ObfDereferenceObjectWithTag((PVOID)P[7], 'tlfD');
  v2 = (void *)P[6];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  ExFreePoolWithTag(P, 0);
}
