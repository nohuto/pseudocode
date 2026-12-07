/*
 * XREFs of UQoSDetachClient
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock
 *     UQoSpDereferenceClientNpiContext
 *     UQoSpWantsToBeNotifiedForPolicyChange
 */

__int64 __fastcall UQoSDetachClient(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( UQoSpWantsToBeNotifiedForPolicyChange((__int64)a1) )
  {
    _InterlockedDecrement(&UQoSClientsToNotifyForPolicyChange);
  }
  RtlAcquireWriteLock((__int64)&qword_1402309C0, &LockHandle);
  v2 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v3 = (_QWORD *)a1[1], (_QWORD *)*v3 != a1) )
  {
    __fastfail(3u);
  }
  *v3 = v2;
  *(_QWORD *)(v2 + 8) = v3;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  UQoSpDereferenceClientNpiContext((__int64)a1);
  return 259LL;
}
