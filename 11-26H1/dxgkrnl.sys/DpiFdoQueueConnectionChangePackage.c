/*
 * XREFs of DpiFdoQueueConnectionChangePackage
 * Callers:
 *     DpiFdoHandleDisplayDetectControl
 *     DpIndicateChildStatus
 * Callees:
 *     DpIndicateConnectorChange
 */

__int64 __fastcall DpiFdoQueueConnectionChangePackage(__int64 a1, _QWORD *a2, char a3)
{
  KSPIN_LOCK *v3; // rbp
  char v7; // si
  _QWORD *v8; // rax
  unsigned int v9; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v3 = (KSPIN_LOCK *)(a1 + 3624);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( KeGetCurrentIrql() >= 2u )
  {
    v7 = 0;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v3, &LockHandle);
  }
  else
  {
    v7 = 1;
    KeAcquireInStackQueuedSpinLock(v3, &LockHandle);
  }
  if ( a2 )
  {
    v8 = *(_QWORD **)(a1 + 3640);
    if ( *v8 != a1 + 3632 )
    {
      __fastfail(3u);
    }
    *a2 = a1 + 3632;
    a2[1] = v8;
    *v8 = a2;
    *(_QWORD *)(a1 + 3640) = a2;
  }
  v9 = 0;
  if ( a3 && *(_BYTE *)(a1 + 3648) )
  {
    v9 = DpIndicateConnectorChange(*(PDEVICE_OBJECT *)(a1 + 24));
  }
  if ( v7 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  return v9;
}
