/*
 * XREFs of PnpDeviceCompletionQueueAddDispatchedRequest
 * Callers:
 *     PipEnumerateDevice
 *     PipProcessDevNodeTree
 *     PnpStartDeviceNode
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

_BOOL8 __fastcall PnpDeviceCompletionQueueAddDispatchedRequest(__int64 a1, _QWORD *a2)
{
  KIRQL v3; // al
  _QWORD *v4; // rcx
  BOOL v5; // edi

  v3 = KeAcquireSpinLockRaiseToDpc(&qword_140F85568);
  v4 = (_QWORD *)qword_140F85528;
  v5 = *(_QWORD *)&PnpDeviceCompletionQueue == (_QWORD)&PnpDeviceCompletionQueue;
  if ( *(ULONG **)qword_140F85528 != &PnpDeviceCompletionQueue )
  {
    __fastfail(3u);
  }
  *a2 = &PnpDeviceCompletionQueue;
  a2[1] = v4;
  *v4 = a2;
  ++dword_140F85530;
  qword_140F85528 = (__int64)a2;
  KeReleaseSpinLock(&qword_140F85568, v3);
  return v5;
}
