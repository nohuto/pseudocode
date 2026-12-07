/*
 * XREFs of IopCancelIrpsInThreadListForCurrentProcess
 * Callers:
 *     IopCancelIoFile
 *     IopCheckHandleForRevocation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     IopCancelApcRequired
 *     IopCancelIrpsInThreadList
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PsGetNextProcessThread
 *     PspUnlockProcessShared
 */

__int64 __fastcall IopCancelIrpsInThreadListForCurrentProcess(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  unsigned int v4; // ebp
  _KPROCESS *Process; // rsi
  _QWORD *i; // rbx
  struct _KLOCK_ENTRIES *v7; // r9
  void **v8; // r12
  int v9; // r14d
  void *v10; // rdx
  AutoBoost *v11; // rdi
  void **j; // rdi
  bool v13; // cf
  _BYTE v15[88]; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+78h] [rbp-70h]
  __int64 v17; // [rsp+80h] [rbp-68h]
  _KEVENT Event; // [rsp+88h] [rbp-60h] BYREF
  char v19; // [rsp+A0h] [rbp-48h]
  struct _KTHREAD *CurrentThread; // [rsp+100h] [rbp+18h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  memset_0(v15, 0, 0x88uLL);
  v16 = v3;
  v17 = v2;
  v19 = 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  for ( i = PsGetNextProcessThread((__int64)Process, 0LL); i; i = (_QWORD *)((unsigned __int64)v8 & -(__int64)v13) )
  {
    if ( (unsigned int)IopCancelApcRequired((__int64)i, v3, v2) )
    {
      v4 |= IopCancelIrpsInThreadList((__int64)i, (__int64)v15);
    }
    v8 = 0LL;
    v9 = 0;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v11 = (AutoBoost *)KeAbPreAcquire((__int64)&Process[1], 0LL, 0LL, v7);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&Process[1].Header.Lock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)&Process[1], 0, v11, (struct _KLOCK_ENTRIES *)&Process[1]);
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v11, v10);
      }
      else
      {
        *((_BYTE *)v11 + 10) = 1;
      }
    }
    for ( j = (void **)i[175]; j != &Process[1].UserCetLogging; j = (void **)*j )
    {
      v8 = j - 175;
      if ( ObReferenceObjectSafeWithTag(j - 175, 'nEsP') )
      {
        v9 = 1;
        break;
      }
    }
    PspUnlockProcessShared((__int64)Process, (__int64)CurrentThread);
    ObfDereferenceObjectWithTag(i, 'nEsP');
    v2 = a2;
    v13 = v9 != 0;
    v3 = a1;
  }
  return v4;
}
