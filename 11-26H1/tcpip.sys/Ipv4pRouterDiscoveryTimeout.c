/*
 * XREFs of Ipv4pRouterDiscoveryTimeout
 * Callers:
 *     Ipv4pInterfaceSetTimeout
 * Callees:
 *     Icmpv4RouterSolicitationTimeout
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces
 *     Icmpv4SendRouterSolicitationOnSubInterface
 *     IppDereferenceLocalAddress
 *     IppGetNextSubInterfaceOnInterface
 *     IppRouterAdvertisementTimeout
 *     RtlAcquireWriteLockAtDpcLevel
 */

void __fastcall Ipv4pRouterDiscoveryTimeout(__int64 a1, int a2, char a3)
{
  int v6; // esi
  char v7; // r14
  char v8; // r15
  IN_ADDR *v9; // r8
  _LIST_ENTRY *i; // r8
  _LIST_ENTRY *NextSubInterfaceOnInterface; // rax
  _LIST_ENTRY *v12; // r14
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  PVOID *v14; // [rsp+70h] [rbp+30h] BYREF
  _LIST_ENTRY *Flink; // [rsp+88h] [rbp+48h] BYREF

  v14 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLockAtDpcLevel(a1 + 376, &LockHandle);
  v6 = *(_DWORD *)(a1 + 476);
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    v7 = 0;
    v8 = IppRouterAdvertisementTimeout(a3, a1, a2, &v14);
  }
  else
  {
    v8 = 0;
    v7 = Icmpv4RouterSolicitationTimeout(a1, a2, (__int64 *)&v14);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v8 )
  {
    v9 = (IN_ADDR *)&in4addr_allnodesonlink;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) == 0 )
    {
      v9 = (IN_ADDR *)&in4addr_broadcast;
    }
    Icmpv4SendRouterAdvertisementOnAllSubInterfaces(a1, (__int64)v14, v9);
  }
  else if ( v7 )
  {
    Flink = 0LL;
    for ( i = 0LL; ; i = v12 )
    {
      NextSubInterfaceOnInterface = (_LIST_ENTRY *)IppGetNextSubInterfaceOnInterface(a1, &Flink, i);
      v12 = NextSubInterfaceOnInterface;
      if ( !NextSubInterfaceOnInterface )
      {
        break;
      }
      Flink = NextSubInterfaceOnInterface[1].Flink;
      Icmpv4SendRouterSolicitationOnSubInterface(NextSubInterfaceOnInterface, (__int64)v14);
    }
  }
  if ( v14 )
  {
    IppDereferenceLocalAddress((__int64)v14);
  }
  if ( a3 || v6 && v6 - a2 <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22852LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
