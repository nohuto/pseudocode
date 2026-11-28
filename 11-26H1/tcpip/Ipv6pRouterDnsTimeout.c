/*
 * XREFs of Ipv6pRouterDnsTimeout @ 0x14001D720
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x14001BA70 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     TtFireTimerEx @ 0x14001D3D0 (TtFireTimerEx.c)
 *     TtInitializeTimer @ 0x14001D5A0 (TtInitializeTimer.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x14012FD74 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x14014F648 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x14014F9B8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer @ 0x1401A8118 (McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer.c)
 */

void __fastcall Ipv6pRouterDnsTimeout(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  int i; // edx
  int v6; // r14d
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // edx
  int v11; // r8d
  __int64 v12; // r10
  __int128 v13; // [rsp+60h] [rbp-39h] BYREF
  _QWORD v14[3]; // [rsp+70h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+A0h] [rbp+7h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v16, 0, sizeof(v16));
  v13 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  v4 = *(_QWORD *)(a1 + 1016);
  if ( v4 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)(a1 + 1016), &v16);
    for ( i = 0; i <= *(_DWORD *)(v4 + 8); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v4 + 64) )
        ;
    }
    v6 = TtFireTimerEx(*(_QWORD *)(v4 + 360), a2, &v13);
    while ( 1 )
    {
      v7 = v13;
      if ( (__int128 *)v13 == &v13 )
        break;
      if ( *(__int128 **)(v13 + 8) != &v13 || (v9 = *(_QWORD *)v13, *(_QWORD *)(*(_QWORD *)v13 + 8LL) != (_QWORD)v13) )
        __fastfail(3u);
      *(_QWORD *)&v13 = *(_QWORD *)v13;
      *(_QWORD *)(v9 + 8) = &v13;
      TtInitializeTimer(v7);
      v12 = v7 + 24;
      if ( *(_BYTE *)(v7 + 40) == 25 )
      {
        if ( (byte_14023682C & 2) != 0 )
          McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
            v12 != 0 ? 0x10 : 0,
            v10,
            v7 != -48 ? 0x10 : 0,
            3,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            v12 != 0 ? 0x10 : 0,
            v7 + 24,
            v7 != -48 ? 0x10 : 0,
            v7 + 48,
            0LL,
            0);
        Ipv6pRemoveRDNSSEntryUnderLock(v4, v7 - 24);
      }
      else
      {
        if ( (byte_14023682C & 2) != 0 )
          McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
            v7 + 48,
            v12 != 0 ? 0x10 : 0,
            v11,
            3,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            v12 != 0 ? 0x10 : 0,
            v7 + 24,
            0,
            0LL,
            v7 + 48,
            0);
        Ipv6pRemoveDNSSLEntryUnderLock(v4, v7 - 24);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v16);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v6 )
    {
      v14[0] = 1LL;
      v14[1] = 0LL;
      v14[2] = 0LL;
      Ipv6pNotifyRouterInformationChange(a1, v8, v14, 1LL);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22908LL) += v6;
      IppTimerProtocolTimersProcessed += v6;
    }
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
