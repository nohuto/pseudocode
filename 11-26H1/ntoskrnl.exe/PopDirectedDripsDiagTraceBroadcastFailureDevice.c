/*
 * XREFs of PopDirectedDripsDiagTraceBroadcastFailureDevice
 * Callers:
 *     PopDirectedDripsNotifyTransitionFailed
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PopDirectedDripsDiagInsertErrorRecord
 */

void __fastcall PopDirectedDripsDiagTraceBroadcastFailureDevice(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rbx
  __int64 v9; // rsi
  PVOID *i; // rbx
  PVOID *j; // rcx

  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&PopDirectedDripsDiagLock, 0LL, 0LL, a4);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&PopDirectedDripsDiagLock, 0LL);
  v8 = v5;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&PopDirectedDripsDiagLock, v5, (struct _KTHREAD *)&PopDirectedDripsDiagLock);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v6);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v9 = *(_QWORD *)(a1 + 776);
  if ( v9 )
  {
    *(_DWORD *)(v9 + 152) |= 0x20u;
    for ( i = (PVOID *)PopDirectedDripsDiagSessionContext; i != &PopDirectedDripsDiagSessionContext; i = (PVOID *)*i )
    {
      if ( *((_DWORD *)i + 9) == dword_140F0BFA8 )
      {
        ++*((_DWORD *)i + 53);
        PopDirectedDripsDiagInsertErrorRecord((__int64)i, v9, 5);
      }
    }
  }
  else
  {
    for ( j = (PVOID *)PopDirectedDripsDiagSessionContext; j != &PopDirectedDripsDiagSessionContext; j = (PVOID *)*j )
    {
      if ( *((_DWORD *)j + 9) == dword_140F0BFA8 )
      {
        ++*((_DWORD *)j + 53);
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopDirectedDripsDiagLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopDirectedDripsDiagLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopDirectedDripsDiagLock);
}
