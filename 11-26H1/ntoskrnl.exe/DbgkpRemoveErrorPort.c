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

void __fastcall DbgkpRemoveErrorPort(__int64 a1, ULONG_PTR a2, __int64 a3)
{
  int v6; // r15d
  AutoBoost *v7; // rax
  void *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  AutoBoost *v12; // rsi
  __int64 v13; // rax

  if ( !_interlockedbittestandset((volatile signed __int32 *)(a3 + 4), 0) )
  {
    v6 = 0;
    --*(_WORD *)(a1 + 484);
    v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)a2, 0LL);
    v12 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)a2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a2, v7, (struct _KTHREAD *)a2);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v8);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
    if ( *(_QWORD *)(a2 + 8) == a3 )
    {
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      v6 = 1;
      v13 = HalSystemVectorDispatchEntry(v9, v8, v10, v11);
      if ( (void *)a2 == (char *)PsGetServerSiloGlobals(v13) + 936 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)(MmWriteableSharedUserData + 752), 0);
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)a2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)a2);
    }
    KeAbPostRelease(a2);
    KeLeaveCriticalRegionThread(a1);
    if ( v6 )
    {
      DbgkpDereferenceErrorPort((HANDLE *)a3);
      KeResetEvent(*(PRKEVENT *)(a2 + 24));
    }
  }
}
