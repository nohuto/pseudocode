/*
 * XREFs of WfpUpdateHash @ 0x1C000359C
 * Callers:
 *     WfpAleInsertCredentialInformation @ 0x1C00033C0 (WfpAleInsertCredentialInformation.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0009E20 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002BC1C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleInsertProcessInformation @ 0x1C00904B4 (WfpAleInsertProcessInformation.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x1C0139430 (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x1C01394D8 (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0139EC8 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013A8F8 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C013B200 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpQueueHashV4Header @ 0x1C013D584 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C013D604 (WfpQueueHashV6Header.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C013FE18 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C01430D8 (AlepComputeRedirectRecordSignature.c)
 *     WfpAleComputeTupleHash @ 0x1C0148514 (WfpAleComputeTupleHash.c)
 *     WfpAleAcquirePeerInformation @ 0x1C0148F00 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C0149028 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C0149310 (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C01497FC (WfpAleAcquireTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C01498B4 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C0149A34 (WfpAleAcquireCredentialInformation.c)
 *     WfpHashAppSid @ 0x1C014A65C (WfpHashAppSid.c)
 *     WfpHashFilePath @ 0x1C014A68C (WfpHashFilePath.c)
 *     IdpComputeHashSignature @ 0x1C01755C4 (IdpComputeHashSignature.c)
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C0200120 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0200230 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1C0202C60 (IPSecSASPIHashCalculationCallback.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C02045B8 (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C0209EC0 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C0209FE0 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C020A2C8 (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C020A3A4 (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C020D054 (IdpQosComputeHashSignature.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpUpdateHash(unsigned __int8 *a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = *a1++;
      *a3 = result + 37LL * *a3;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
