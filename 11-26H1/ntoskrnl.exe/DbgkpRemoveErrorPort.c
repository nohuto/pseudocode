/*
 * XREFs of DbgkpRemoveErrorPort
 * Callers:
 *     DbgkFlushErrorPort
 *     DbgkpSendErrorMessage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     DbgkpDereferenceErrorPort
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalSystemVectorDispatchEntry
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeResetEvent
 *     PsGetServerSiloGlobals
 */

void __fastcall DbgkpRemoveErrorPort(struct _KTHREAD *a1, ULONG_PTR a2, __int64 a3)
{
  struct _KLOCK_ENTRIES *v3; // r9
  int v7; // r15d
  AutoBoost *v8; // rax
  void *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  AutoBoost *v13; // rsi
  _EJOB *v14; // rax

  if ( !_interlockedbittestandset((volatile signed __int32 *)(a3 + 4), 0) )
  {
    v7 = 0;
    --a1->KernelApcDisable;
    v8 = (AutoBoost *)KeAbPreAcquire(a2, 0LL, 0LL, v3);
    v13 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)a2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a2, v8, (struct _KTHREAD *)a2);
    }
    if ( v13 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v13, v9);
      }
      else
      {
        *((_BYTE *)v13 + 10) = 1;
      }
    }
    if ( *(_QWORD *)(a2 + 8) == a3 )
    {
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      v7 = 1;
      v14 = (_EJOB *)HalSystemVectorDispatchEntry(v10, v9, v11, v12);
      if ( (void *)a2 == (char *)PsGetServerSiloGlobals(v14) + 936 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)(MmWriteableSharedUserData + 752), 0);
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)a2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)a2);
    }
    KeAbPostRelease(a2);
    KeLeaveCriticalRegionThread((__int64)a1);
    if ( v7 )
    {
      DbgkpDereferenceErrorPort((HANDLE *)a3);
      KeResetEvent(*(PRKEVENT *)(a2 + 24));
    }
  }
}
