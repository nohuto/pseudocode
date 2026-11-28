/*
 * XREFs of IppDereferenceLocalMulticastAddressUnderLock @ 0x14001D930
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x14001BEC0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140020A8C (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x140021BEC (IppJoinGroupAtFl.c)
 *     IppCancelMulticastTimer @ 0x140087D74 (IppCancelMulticastTimer.c)
 *     IppProcessMulticastDiscoveryReport @ 0x140088370 (IppProcessMulticastDiscoveryReport.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400887B8 (IppProcessMulticastDiscoveryQuery.c)
 *     IppResetAllMulticastGroups @ 0x1400CF524 (IppResetAllMulticastGroups.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1400CF8B0 (IppFindAndDereferenceMulticastGroup.c)
 *     IppDereferenceLocalBroadcastAddress @ 0x14011F22C (IppDereferenceLocalBroadcastAddress.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x140129FE0 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 * Callees:
 *     IppCleanupLocalAddress @ 0x1400214A0 (IppCleanupLocalAddress.c)
 *     IppTraceAddressDeletedEvent @ 0x1400215B0 (IppTraceAddressDeletedEvent.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1400217DC (IppDeleteAdaptiveTableEntry.c)
 *     IppLeaveGroupAtFl @ 0x140021834 (IppLeaveGroupAtFl.c)
 */

__int64 __fastcall IppDereferenceLocalMulticastAddressUnderLock(_QWORD *P)
{
  __int64 v1; // r8
  __int64 v3; // rdi
  __int64 result; // rax

  v1 = P[4];
  v3 = P[1];
  result = _InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)v1
                                       + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
             0xFFFFFFFFFFFFFFFEuLL);
  if ( (result & 1) != 0 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    if ( (_QWORD *)P[9] != P + 9 )
    {
      IppDeleteAdaptiveTableEntry(v3 + 664);
      IppLeaveGroupAtFl(P);
    }
    IppTraceAddressDeletedEvent(v3, P);
    return IppCleanupLocalAddress(P);
  }
  return result;
}
