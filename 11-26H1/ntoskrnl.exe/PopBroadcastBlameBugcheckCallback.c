/*
 * XREFs of PopBroadcastBlameBugcheckCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLock
 *     KiQueryUnbiasedInterruptTime
 *     KxReleaseSpinLock
 *     PopIrpWatchdogBugcheck
 */

void __fastcall PopBroadcastBlameBugcheckCallback(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // r12
  __int64 v5; // rdi
  unsigned __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  SIZE_T v9; // r9
  unsigned __int64 UnbiasedInterruptTime; // r13
  _QWORD *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rbp
  _KLOCK_QUEUE_HANDLE v14; // [rsp+20h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-60h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v14, 0, sizeof(v14));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)qword_140F110B0 + 1, &LockHandle);
  KeAcquireInStackQueuedSpinLock(&PopIrpLock, &v14);
  LOBYTE(v3) = 1;
  PopIrpLockThread = (__int64)KeGetCurrentThread();
  v4 = (_QWORD *)(a2 + 432);
  v5 = 0LL;
  v6 = 0LL;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v3);
  v11 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 != v4 )
  {
    do
    {
      v12 = v11[15];
      if ( v12 )
      {
        v13 = *(_QWORD *)(v12 + 72LL * *(char *)(v12 + 66) + 200);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 288));
        if ( *(_DWORD *)(v13 + 296) == 1 && *(_QWORD *)(v13 + 48) - UnbiasedInterruptTime >= v6 )
        {
          v6 = *(_QWORD *)(v13 + 48) - UnbiasedInterruptTime;
          v5 = v12;
        }
        KxReleaseSpinLock((PKSPIN_LOCK)(v13 + 288));
      }
      v11 = (_QWORD *)*v11;
    }
    while ( v11 != v4 );
    if ( v5 && v6 >= 0x11E1A300 )
    {
      PopIrpWatchdogBugcheck(*(_QWORD *)(v5 + 72LL * *(char *)(v5 + 66) + 200), v7, v8, v9);
    }
  }
  PopIrpLockThread = 0LL;
  KeReleaseInStackQueuedSpinLock(&v14);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
