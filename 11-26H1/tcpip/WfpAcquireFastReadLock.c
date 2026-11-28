/*
 * XREFs of WfpAcquireFastReadLock @ 0x1400AE5F0
 * Callers:
 *     WfpLookupSidTableAndUpdateCount @ 0x1400ADB3C (WfpLookupSidTableAndUpdateCount.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x1400ADC5C (IPSecAcquireReadLockItomIfdb.c)
 *     CheckOutboundBypass @ 0x1400ADC80 (CheckOutboundBypass.c)
 *     CheckInboundBypass @ 0x1400AE060 (CheckInboundBypass.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1400AE490 (IPsecGetCachedTLShimEpoch.c)
 *     WfpFindAleUserIDByModifiedID @ 0x1400AE884 (WfpFindAleUserIDByModifiedID.c)
 *     WfpAleAcquireTokenInformation @ 0x1400AE960 (WfpAleAcquireTokenInformation.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x140118E5C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14013391C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleLookupPeerInformation @ 0x140144820 (WfpAleLookupPeerInformation.c)
 *     IPsecGetCachedSA @ 0x14019DA14 (IPsecGetCachedSA.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x14019E278 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1401A0B20 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IpSecIsIcmpNeeded @ 0x14026C1F8 (IpSecIsIcmpNeeded.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x14026C3C8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x14026C5C8 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsCreateICMPEntry @ 0x14026CF08 (IPSecNsCreateICMPEntry.c)
 *     IPsecLookupFwdState @ 0x14026FE78 (IPsecLookupFwdState.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x140270790 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x140272D6C (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecPendOrCopyPacket @ 0x140274F60 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027D41C (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecAcquireReadLockHashTable @ 0x140281CEC (IPSecAcquireReadLockHashTable.c)
 *     IPSecAcquireReadLockConnDb @ 0x140281EC8 (IPSecAcquireReadLockConnDb.c)
 *     IdpProcessStateLookup @ 0x140286794 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1402869D0 (IdpVerifyIdleCallback.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1402872F8 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x140287490 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireFastReadLock(PNDIS_RW_LOCK_EX *a1, struct _LOCK_STATE_EX *a2)
{
  KIRQL CurrentIrql; // bl
  __int64 v5; // rcx

  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(*a1, a2, 0);
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v5 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v5 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v5 = 4;
    }
  }
}
