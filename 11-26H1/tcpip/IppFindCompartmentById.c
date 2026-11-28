/*
 * XREFs of IppFindCompartmentById @ 0x14008DA00
 * Callers:
 *     IppIpsL2ForwardPackets @ 0x14006F144 (IppIpsL2ForwardPackets.c)
 *     IppCreateSortedAddressPairsEx @ 0x140083E84 (IppCreateSortedAddressPairsEx.c)
 *     IppProcessHeaderIncludeHeader @ 0x14008D4B0 (IppProcessHeaderIncludeHeader.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x140091A54 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     Ipv4SetAllRouteParameters @ 0x140099FD0 (Ipv4SetAllRouteParameters.c)
 *     AlepReferenceLocalAddress @ 0x1400AF0E8 (AlepReferenceLocalAddress.c)
 *     IppIpsInjectPackets @ 0x1400D7588 (IppIpsInjectPackets.c)
 *     IppGetForwardInjectionParameters @ 0x1400D9788 (IppGetForwardInjectionParameters.c)
 *     IppInspectReferenceLocalAddress @ 0x140103600 (IppInspectReferenceLocalAddress.c)
 *     IppInspectBuildHeaders @ 0x14010E330 (IppInspectBuildHeaders.c)
 *     IpIpsProviderSetInterfaceContext @ 0x140119E80 (IpIpsProviderSetInterfaceContext.c)
 *     IpIpsProviderQueryAddressInformation @ 0x14011E530 (IpIpsProviderQueryAddressInformation.c)
 *     IppAddOrDeletePersistentRoutes @ 0x14011EB04 (IppAddOrDeletePersistentRoutes.c)
 *     IpIpsProviderFindNextHop @ 0x140126DC0 (IpIpsProviderFindNextHop.c)
 *     IpGetAllRouteParameters @ 0x140145A40 (IpGetAllRouteParameters.c)
 *     IpGetAllCompartmentParameters @ 0x140146B00 (IpGetAllCompartmentParameters.c)
 *     IpGetAllSortedAddressParameters @ 0x140146D10 (IpGetAllSortedAddressParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x14018B1D0 (IpInvalidatePathCachedInformation.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x14018FBD0 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x140190514 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x140192EC0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1401930B0 (IpIpsProviderSendIcmpError.c)
 *     IppCommitSetAllMfeParameters @ 0x1401958BC (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x140195E40 (IppGetAllMulticastForwardingParameters.c)
 *     IppSetAllMulticastForwardingParameters @ 0x1401964DC (IppSetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x14019660C (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1401A4470 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401A83B0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindCompartmentById(__int64 a1, int a2)
{
  int ThreadObjectCompartmentId; // edi
  KIRQL v4; // bp
  _QWORD **v5; // rdx
  _QWORD *i; // rcx
  _QWORD *v7; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  ThreadObjectCompartmentId = a2;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19880)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19880), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = (_QWORD **)(*(_QWORD *)(a1 + 19872)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19868) - 1)));
  for ( i = *v5; ; i = (_QWORD *)*i )
  {
    if ( i == v5 )
    {
      v7 = 0LL;
      goto LABEL_9;
    }
    v7 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64(i - 2) <= 1 )
    __fastfail(0xEu);
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  KeLowerIrql(v4);
  return v7;
}
