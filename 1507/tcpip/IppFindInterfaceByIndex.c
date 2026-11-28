/*
 * XREFs of IppFindInterfaceByIndex @ 0x1C00566B0
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C003BD30 (IpNlpReferenceLocalAddress.c)
 *     IpNlpSetSessionInfo @ 0x1C0049900 (IpNlpSetSessionInfo.c)
 *     IppEvaluateSortInformation @ 0x1C004AB00 (IppEvaluateSortInformation.c)
 *     IppFindInterfaceByRequest @ 0x1C007FA94 (IppFindInterfaceByRequest.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00816E8 (IppInspectFindInterfaceByIndex.c)
 *     IppCreateMulticastSessionState @ 0x1C0084328 (IppCreateMulticastSessionState.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C009FDC8 (IppAddOrDeletePersistentRoutes.c)
 *     IppGetInterface @ 0x1C0155A94 (IppGetInterface.c)
 *     IppGetForwardInjectionParameters @ 0x1C0159C54 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceive @ 0x1C015A520 (IppInspectInjectReceive.c)
 *     IpIpsProviderFindNextHop @ 0x1C0166280 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C0166680 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C0166710 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0166950 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0166B90 (IpIpsProviderSetInterfaceContext.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C0168FC0 (IppDispatchMfeQueuedPackets.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0169E9C (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1C0058580 (IppFindInterfaceByIndexUnderLock.c)
 */

__int64 __fastcall IppFindInterfaceByIndex(__int64 a1, unsigned int a2)
{
  KIRQL v4; // di
  __int64 InterfaceByIndexUnderLock; // rax
  __int64 v6; // rbx

  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 128));
  InterfaceByIndexUnderLock = IppFindInterfaceByIndexUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 136));
  v6 = InterfaceByIndexUnderLock;
  KeLowerIrql(v4);
  return v6;
}
