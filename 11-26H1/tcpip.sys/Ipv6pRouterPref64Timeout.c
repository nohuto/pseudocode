/*
 * XREFs of Ipv6pRouterPref64Timeout
 * Callers:
 *     Ipv6pInterfaceSetTimeout
 * Callees:
 *     Ipv6pNotifyRouterInformationChange
 *     Ipv6pRemovePref64EntryUnderLock
 *     Ipv6pTraceRaPref64Event
 *     RtlAcquireScalableWriteLockAtDpcLevel
 *     RtlAcquireWriteLockAtDpcLevel
 *     TtFireTimerEx
 *     TtInitializeTimer
 */

void __fastcall Ipv6pRouterPref64Timeout(__int64 *a1, unsigned int a2)
{
  __int64 v4; // r14
  int v5; // esi
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int128 v9; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v10[2]; // [rsp+50h] [rbp-29h] BYREF
  int v11; // [rsp+60h] [rbp-19h]
  int v12; // [rsp+64h] [rbp-15h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-11h] BYREF
  _KLOCK_QUEUE_HANDLE v14; // [rsp+80h] [rbp+7h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v14, 0, sizeof(v14));
  v9 = 0LL;
  RtlAcquireWriteLockAtDpcLevel((__int64)(a1 + 47), &LockHandle);
  v4 = a1[127];
  if ( v4 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(a1[127], &v14);
    v5 = TtFireTimerEx(*(_QWORD *)(v4 + 392), a2, &v9);
    while ( 1 )
    {
      v6 = v9;
      if ( (__int128 *)v9 == &v9 )
      {
        break;
      }
      if ( *(__int128 **)(v9 + 8) != &v9 || (v7 = *(_QWORD *)v9, *(_QWORD *)(*(_QWORD *)v9 + 8LL) != (_QWORD)v9) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)&v9 = *(_QWORD *)v9;
      *(_QWORD *)(v7 + 8) = &v9;
      TtInitializeTimer(v6);
      Ipv6pTraceRaPref64Event(
        3,
        (__int64)a1,
        v6 + 24,
        v6 + 40,
        *(_BYTE *)(v6 + 56),
        *(_DWORD *)(v6 - 8),
        *(_DWORD *)(v6 - 4),
        a2);
      Ipv6pRemovePref64EntryUnderLock(v4, (_QWORD *)(v6 - 24));
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v14);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v5 )
    {
      v10[0] = 1LL;
      v10[1] = 0LL;
      v11 = 0;
      v12 = 844;
      Ipv6pNotifyRouterInformationChange((__int64)a1, v8, (__int64)v10, 2);
      *(_DWORD *)(*(_QWORD *)(*a1 + 40) + 22912LL) += v5;
      IppTimerProtocolTimersProcessed += v5;
    }
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
