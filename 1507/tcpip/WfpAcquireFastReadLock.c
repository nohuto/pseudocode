/*
 * XREFs of WfpAcquireFastReadLock @ 0x1C0005CAC
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x1C0003C44 (WfpCreateProcessNotifyRoutine.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0005A5C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0005B58 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0005C08 (WfpLookupFilePathTableAndUpdateCount.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0090BF4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0090EA0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     WfpAleAcquirePeerInformation @ 0x1C0148F00 (WfpAleAcquirePeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C0149310 (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C01497FC (WfpAleAcquireTokenInformation.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x1C0172C48 (IPSecAcquireReadLockItomIfdb.c)
 *     IPSecLookupSaInbound @ 0x1C01F628C (IPSecLookupSaInbound.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01F6448 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecPendOrCopyPacket @ 0x1C01F66C8 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01FB1B8 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecIsIcmpNeeded @ 0x1C01FC17C (IpSecIsIcmpNeeded.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C01FC640 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C01FC918 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C01FFE90 (IPSecAcquireReadLockConnDb.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0201F24 (IPSecAcquireReadLockHashTable.c)
 *     IPsecLookupFwdState @ 0x1C0204B14 (IPsecLookupFwdState.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C02054E0 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0209740 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C020AF08 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C020B5BC (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IdpProcessStateLookup @ 0x1C020CD8C (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C020CF40 (IdpVerifyIdleCallback.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C020D73C (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C020D8E0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireFastReadLock(PNDIS_RW_LOCK_EX *a1, struct _LOCK_STATE_EX *a2)
{
  bool v2; // bl
  __int64 v3; // rcx

  v2 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(*a1, a2, 0);
  if ( !v2 )
  {
    if ( gWfpPerProContext )
    {
      v3 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v3 = 4;
    }
  }
}
