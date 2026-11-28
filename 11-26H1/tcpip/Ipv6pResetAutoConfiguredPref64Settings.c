/*
 * XREFs of Ipv6pResetAutoConfiguredPref64Settings @ 0x1401A7164
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1400CC498 (Ipv6pResetAutoConfiguredSettings.c)
 * Callees:
 *     IppRemainingLifetime @ 0x140099CC0 (IppRemainingLifetime.c)
 *     RtlAcquireScalableWriteLock @ 0x1400D0A90 (RtlAcquireScalableWriteLock.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x14012FD74 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pRemovePref64EntryUnderLock @ 0x14014FA20 (Ipv6pRemovePref64EntryUnderLock.c)
 *     Ipv6pRestartRouterPref64Timer @ 0x14014FCF8 (Ipv6pRestartRouterPref64Timer.c)
 *     Ipv6pTraceRaPref64Event @ 0x14014FD5C (Ipv6pTraceRaPref64Event.c)
 */

void __fastcall Ipv6pResetAutoConfiguredPref64Settings(__int64 a1, unsigned int a2)
{
  __int64 v2; // r14
  char v5; // r12
  unsigned __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 *v8; // rsi
  __int64 i; // rbx
  unsigned int v10; // eax
  __int64 v11; // rbx
  unsigned __int8 v12; // [rsp+20h] [rbp-88h]
  _QWORD v13[2]; // [rsp+40h] [rbp-68h] BYREF
  int v14; // [rsp+50h] [rbp-58h]
  int v15; // [rsp+54h] [rbp-54h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a1 + 1016);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 )
  {
    v5 = 0;
    v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    RtlAcquireScalableWriteLock(v2, &LockHandle);
    v8 = (__int64 *)(v2 + 376);
    for ( i = *(_QWORD *)(v2 + 376); (__int64 *)i != v8; i = *(_QWORD *)i )
    {
      v10 = IppRemainingLifetime(v6, *(_DWORD *)(i + 20), *(_DWORD *)(i + 16));
      *(_DWORD *)(i + 16) = v10;
      if ( v10 > a2 )
      {
        *(_DWORD *)(i + 16) = a2;
        v10 = a2;
      }
      v12 = *(_BYTE *)(i + 80);
      *(_DWORD *)(i + 20) = v6;
      Ipv6pTraceRaPref64Event(4, a1, i + 48, i + 64, v12, v10, v6, v6);
      if ( *(_DWORD *)(i + 16) )
        Ipv6pRestartRouterPref64Timer(v2, i, v6);
    }
    v11 = *v8;
    if ( (__int64 *)*v8 != v8 )
    {
      do
      {
        if ( !*(_DWORD *)(v11 + 16) )
        {
          Ipv6pTraceRaPref64Event(3, a1, v11 + 48, v11 + 64, *(_BYTE *)(v11 + 80), 0, *(_DWORD *)(v11 + 20), v6);
          Ipv6pRemovePref64EntryUnderLock(v2, (__int64 *)v11);
          v11 = v2 + 376;
          v5 = 1;
        }
        v11 = *(_QWORD *)v11;
      }
      while ( (__int64 *)v11 != v8 );
      if ( v5 )
      {
        v13[0] = 1LL;
        v13[1] = 0LL;
        v14 = 0;
        v15 = 844;
        Ipv6pNotifyRouterInformationChange(a1, v7, (__int64)v13, 2);
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
