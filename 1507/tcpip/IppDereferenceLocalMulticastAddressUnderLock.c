/*
 * XREFs of IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0063E2C
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C005507C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C005670C (IppProcessMulticastDiscoveryQuery.c)
 *     WfpAleAuthorizeSend @ 0x1C00636C0 (WfpAleAuthorizeSend.c)
 *     IpNlpDereferenceNextHop @ 0x1C0063D40 (IpNlpDereferenceNextHop.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C0080350 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0084514 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x1C0084D00 (IppJoinGroupAtFl.c)
 *     IppResetAllMulticastGroups @ 0x1C008ACF8 (IppResetAllMulticastGroups.c)
 *     IppCancelMulticastTimer @ 0x1C008ADEC (IppCancelMulticastTimer.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0160330 (IppFindAndDereferenceMulticastGroup.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C01683D4 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     IppAddressTrace @ 0x1C0084DF0 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008CF2C (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppLeaveGroupAtFl @ 0x1C00A5B3C (IppLeaveGroupAtFl.c)
 */

__int64 __fastcall IppDereferenceLocalMulticastAddressUnderLock(__int64 a1)
{
  __int64 v1; // r9
  _DWORD *v3; // rdi
  __int64 result; // rax
  signed __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(_DWORD **)(a1 + 8);
  result = _InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)v1
                                       + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
             0xFFFFFFFFFFFFFFFEuLL);
  if ( (result & 1) != 0 )
  {
    v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL);
    result = v5 - 2;
    if ( v5 == 2 )
    {
      if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
      {
        IppDeleteAdaptiveTableEntry(v3 + 166);
        IppLeaveGroupAtFl(a1);
      }
      IppAddressTrace(
        4,
        (unsigned int)"Removing multicast group",
        *(_QWORD *)(*(_QWORD *)v3 + 120LL),
        **(_QWORD **)(a1 + 16),
        v3[2]);
      return IppCleanupLocalAddress(a1, v6, v7, v8);
    }
  }
  return result;
}
