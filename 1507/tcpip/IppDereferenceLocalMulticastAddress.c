/*
 * XREFs of IppDereferenceLocalMulticastAddress @ 0x1C005C0AC
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0002930 (WfpAlepEndpointCleanup.c)
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     WfpAleAuthorizeConnect @ 0x1C002E830 (WfpAleAuthorizeConnect.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C003C2F4 (Ipv6pHandleNeighborSolicitation.c)
 *     IppEvaluateSortInformation @ 0x1C004AB00 (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C004C2E0 (IppJoinPath.c)
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C004E490 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IpNlpQueryPathInfomation @ 0x1C0051940 (IpNlpQueryPathInfomation.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0051F9C (IppSetNextHopInPathUnderLock.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C005B120 (IpFlcReceivePreValidatedPackets.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     Ipv6EnumerateAllPaths @ 0x1C005DC40 (Ipv6EnumerateAllPaths.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C006EB70 (IpNlpDereferenceLocalAddress.c)
 *     IpFlcAddGroupComplete @ 0x1C0082530 (IpFlcAddGroupComplete.c)
 *     IppModifyMulticastSessionState @ 0x1C00840DC (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C008472C (IppCreateMulticastSessionStateComplete.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00AB5E0 (Ipv4pReassemblyTimeout.c)
 *     Ipv6GetAllPathParameters @ 0x1C00AC1D0 (Ipv6GetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00AC5D0 (Ipv4GetAllPathParameters.c)
 *     IppFillPathRodUnderLock @ 0x1C00AC954 (IppFillPathRodUnderLock.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C015FB50 (IpGetAllLocalMulticastAddressParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C015FC90 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppAddressTrace @ 0x1C0084DF0 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008CF2C (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppLeaveGroupAtFl @ 0x1C00A5B3C (IppLeaveGroupAtFl.c)
 */

void __fastcall IppDereferenceLocalMulticastAddress(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  _DWORD *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 144));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 376), &LockHandle);
  while ( *(_DWORD *)(v1 + 384) )
    ;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_DWORD **)(a1 + 8);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v3
                                    + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
    {
      IppDeleteAdaptiveTableEntry(v4 + 166);
      IppLeaveGroupAtFl(a1);
    }
    IppAddressTrace(
      4,
      (unsigned int)"Removing multicast group",
      *(_QWORD *)(*(_QWORD *)v4 + 120LL),
      **(_QWORD **)(a1 + 16),
      v4[2]);
    IppCleanupLocalAddress(a1, v5, v6, v7);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 144), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v1 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v1);
}
