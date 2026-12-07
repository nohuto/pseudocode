/*
 * XREFs of WfpUpdateHash
 * Callers:
 *     AlepComputeConnectionPolicyRecordSignature
 *     IdpComputeHashSignature
 *     IdpQosComputeHashSignature
 *     IppInspectQueryRealNextHopInterfaceComplete
 *     IPSecDeleteFromS2STunnelInterfaceTable
 *     IPsecFwdStateComputeHashSignature
 *     IPSecInsertInS2STunnelInterfaceTable
 *     IPSecLookupS2STunnelInterfaceTable
 *     IPSecNsConnHostInfoHashCalculationCallback
 *     IPSecNsConnWireInfoHashCalculationCallback
 *     IPSecSALarvalHashCalculationCallbackV4
 *     IPSecSALarvalHashCalculationCallbackV6
 *     IPSecSASPIHashCalculationCallback
 *     IPSecSATrafficHashCalculationCallbackV4
 *     IPSecSATrafficHashCalculationCallbackV6
 *     WfpAleAcquireCredentialInformation
 *     WfpAleAcquireTokenInformation
 *     WfpAleInsertCredentialInformation
 *     WfpAleInsertPeerInformation
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded
 *     WfpAleLookupPeerInformation
 *     WfpGetTransportSpecificTuplePacketHash
 *     WfpGetTuplePacketHash
 *     WfpHashAppSid
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpQueueHashV4Header
 *     WfpQueueHashV6Header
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
