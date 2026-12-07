/*
 * XREFs of PnpDeviceCompletionQueueIsEmpty
 * Callers:
 *     PipProcessDevNodeTree
 *     PnpDeviceCompletionProcessCompletedRequests
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

_BOOL8 PnpDeviceCompletionQueueIsEmpty()
{
  BOOL v0; // ebx
  KIRQL v1; // al

  v0 = 0;
  v1 = KeAcquireSpinLockRaiseToDpc(&qword_140F85568);
  if ( *(ULONG **)&PnpDeviceCompletionQueue == &PnpDeviceCompletionQueue )
  {
    v0 = qword_140F85538 == (_QWORD)&qword_140F85538;
  }
  KeReleaseSpinLock(&qword_140F85568, v1);
  return v0;
}
