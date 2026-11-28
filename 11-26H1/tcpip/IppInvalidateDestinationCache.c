/*
 * XREFs of IppInvalidateDestinationCache @ 0x140022A1C
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140020A8C (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppUpdateInterface @ 0x140021E00 (IppUpdateInterface.c)
 *     IppUpdateNeighborReachability @ 0x1400224B8 (IppUpdateNeighborReachability.c)
 *     IppRecomputeMetric @ 0x140022768 (IppRecomputeMetric.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x140022AE0 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x14004D08C (IppDeleteNeighborsUnderNSLock.c)
 *     IppResetNeighborsUnderNSLock @ 0x14004D688 (IppResetNeighborsUnderNSLock.c)
 *     IpNlpConfirmForwardReachability @ 0x14004FBE0 (IpNlpConfirmForwardReachability.c)
 *     IppConfirmNeighborReachability @ 0x14004FDF4 (IppConfirmNeighborReachability.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateNeighbor @ 0x14008A6D4 (IppUpdateNeighbor.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x140096B2C (IppCommitSetAllLocalAddressParameters.c)
 *     IppHandleAddressLifetimeTimeout @ 0x140097130 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadComplete @ 0x140097414 (IppDadComplete.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x140098BBC (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppCommitSetAllRouteParameters @ 0x14009A258 (IppCommitSetAllRouteParameters.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1400CBF08 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1400CC2E8 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppGarbageCollectRoutes @ 0x1400CF13C (IppGarbageCollectRoutes.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppSetAllNeighborParametersHelper @ 0x1400FE82C (IppSetAllNeighborParametersHelper.c)
 *     IppUpdateZoneIndices @ 0x1401145CC (IppUpdateZoneIndices.c)
 *     IppMorphNeighborAtDpc @ 0x14011F178 (IppMorphNeighborAtDpc.c)
 *     IpNlpSuspectPathReachability @ 0x14012A2B0 (IpNlpSuspectPathReachability.c)
 *     IppStartForwarding @ 0x14013643C (IppStartForwarding.c)
 *     IppStopForwarding @ 0x14018A300 (IppStopForwarding.c)
 *     IppDadFailed @ 0x14018E430 (IppDadFailed.c)
 *     IpNlpInvalidateRoutingEpoch @ 0x14018FBB0 (IpNlpInvalidateRoutingEpoch.c)
 *     IppRouteTimeout @ 0x140194DFC (IppRouteTimeout.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 *     McTemplateK0qqd_EtwWriteTransfer @ 0x14018C698 (McTemplateK0qqd_EtwWriteTransfer.c)
 */

void __fastcall IppInvalidateDestinationCache(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // edi
  __int64 v5; // rsi
  signed __int32 v6; // edx
  unsigned __int64 v7; // rcx

  v3 = 1;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 19528LL);
  v6 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  if ( (byte_14023682F & 1) != 0 )
    McTemplateK0qqd_EtwWriteTransfer(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 28LL),
      v6,
      a3,
      *(_DWORD *)a1,
      *(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL),
      v6);
  if ( *(_BYTE *)(v5 + 54) )
  {
    v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( (unsigned int)v7 > *(_DWORD *)(a1 + 144) )
    {
      *(_DWORD *)(a1 + 144) = v7;
      if ( (_DWORD)v7 != -1 )
        v3 = v7 + 1;
      IppTimerUpdateNextExpirationTick(v7, v3);
    }
  }
}
