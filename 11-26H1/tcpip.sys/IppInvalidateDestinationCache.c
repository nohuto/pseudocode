/*
 * XREFs of IppInvalidateDestinationCache
 * Callers:
 *     IpNlpConfirmForwardReachability
 *     IpNlpInvalidateRoutingEpoch
 *     IpNlpSuspectPathReachability
 *     IppCommitSetAllInterfaceParameters
 *     IppCommitSetAllLocalAddressParameters
 *     IppCommitSetAllRouteParameters
 *     IppConfirmNeighborReachability
 *     IppDadComplete
 *     IppDadFailed
 *     IppDeleteNeighborsUnderNSLock
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppGarbageCollectRoutes
 *     IppHandleAddressLifetimeTimeout
 *     IppHandleNeighborAdvertisement
 *     IppMorphNeighborAtDpc
 *     IppRecomputeMetric
 *     IppRemoveLocalAddressUnderLock
 *     IppResetNeighborsUnderNSLock
 *     IppRouteTimeout
 *     IppSetAllNeighborParametersHelper
 *     IppSetSubInterfaceLinkStatusUnderLock
 *     IppStartForwarding
 *     IppStopForwarding
 *     IppUpdateInterface
 *     IppUpdateNeighbor
 *     IppUpdateNeighborReachability
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock
 *     IppUpdateZoneIndices
 *     Ipv4pResetAutoConfiguredRoutes
 *     Ipv6pResetAutoConfiguredRoutes
 * Callees:
 *     IppTimerUpdateNextExpirationTick
 *     McTemplateK0qqd_EtwWriteTransfer
 */

void __fastcall IppInvalidateDestinationCache(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v5; // rsi
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx

  v3 = 1;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 19528LL);
  v6 = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  if ( (unk_14023682F & 1) != 0 )
  {
    McTemplateK0qqd_EtwWriteTransfer(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 28LL),
      v6,
      a3,
      *(_DWORD *)a1,
      *(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL),
      v6);
  }
  if ( *(_BYTE *)(v5 + 54) )
  {
    v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    if ( (unsigned int)v7 > *(_DWORD *)(a1 + 144) )
    {
      *(_DWORD *)(a1 + 144) = v7;
      if ( (_DWORD)v7 != -1 )
      {
        v3 = v7 + 1;
      }
      IppTimerUpdateNextExpirationTick(v7, v3);
    }
  }
}
