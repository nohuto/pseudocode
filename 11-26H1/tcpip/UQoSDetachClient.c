/*
 * XREFs of UQoSDetachClient @ 0x140159010
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     UQoSpDereferenceClientNpiContext @ 0x140159188 (UQoSpDereferenceClientNpiContext.c)
 *     UQoSpWantsToBeNotifiedForPolicyChange @ 0x1401840B0 (UQoSpWantsToBeNotifiedForPolicyChange.c)
 */

__int64 __fastcall UQoSDetachClient(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned __int8)UQoSpWantsToBeNotifiedForPolicyChange(a1, a2, a3) )
    _InterlockedDecrement(&UQoSClientsToNotifyForPolicyChange);
  RtlAcquireWriteLock((__int64)&qword_1402309C0, &LockHandle);
  v4 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v5 = (_QWORD *)a1[1], (_QWORD *)*v5 != a1) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  UQoSpDereferenceClientNpiContext(a1);
  return 259LL;
}
