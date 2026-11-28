/*
 * XREFs of WfpUpdateHash @ 0x1400E11B0
 * Callers:
 *     WfpAleAcquireTokenInformation @ 0x1400AE960 (WfpAleAcquireTokenInformation.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x140123B9C (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401372A4 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleLookupPeerInformation @ 0x140144820 (WfpAleLookupPeerInformation.c)
 *     AlepComputeConnectionPolicyRecordSignature @ 0x140157A80 (AlepComputeConnectionPolicyRecordSignature.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x14017057C (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x14017064C (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1401708DC (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpQueueHashV4Header @ 0x1401715F8 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x140171674 (WfpQueueHashV6Header.c)
 *     WfpHashAppSid @ 0x140179C14 (WfpHashAppSid.c)
 *     WfpAleInsertPeerInformation @ 0x14017CC80 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x14017D9D4 (WfpAleAcquireCredentialInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x14017DCC8 (WfpAleInsertCredentialInformation.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x14019E038 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14019E13C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x14019E278 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IdpComputeHashSignature @ 0x1401A1A60 (IdpComputeHashSignature.c)
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x14026CE00 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPsecFwdStateComputeHashSignature @ 0x14026F73C (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1402809F4 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x140280A6C (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1402817F0 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x140281A40 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1402826B4 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x140282720 (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x140286AEC (IdpQosComputeHashSignature.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpUpdateHash(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 v6; // rdx

  if ( a1 )
  {
    v4 = 0LL;
    if ( a2 )
    {
      v5 = *a3;
      do
      {
        v6 = *(unsigned __int8 *)(a1 + v4);
        v4 = (unsigned int)(v4 + 1);
        v5 = v6 + 37 * v5;
        *a3 = v5;
      }
      while ( (unsigned int)v4 < a2 );
    }
  }
}
