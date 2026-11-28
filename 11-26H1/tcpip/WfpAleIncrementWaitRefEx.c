/*
 * XREFs of WfpAleIncrementWaitRefEx @ 0x1400AF6D0
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14007E3A4 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleAcquireTokenInformation @ 0x1400AE960 (WfpAleAcquireTokenInformation.c)
 *     WfpAleReferenceEndpoint_1 @ 0x1400AED04 (WfpAleReferenceEndpoint_1.c)
 *     WfpAleInsertTokenInformation @ 0x1400AF170 (WfpAleInsertTokenInformation.c)
 *     WfpAleReferenceEndpoint_2 @ 0x1400AF674 (WfpAleReferenceEndpoint_2.c)
 *     AlepCreateRedirectRecord @ 0x1400AFF4C (AlepCreateRedirectRecord.c)
 *     WfpAleCopySecurityInformation @ 0x1400FE520 (WfpAleCopySecurityInformation.c)
 *     TlShimFixupRedirectRecord @ 0x1401370C8 (TlShimFixupRedirectRecord.c)
 *     AlepCreateAcceptRedirectRecord @ 0x140175148 (AlepCreateAcceptRedirectRecord.c)
 *     IPsecPacketStateCloneOutbound @ 0x1402787B0 (IPsecPacketStateCloneOutbound.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAleIncrementWaitRefEx(__int64 a1, int a2)
{
  char v2; // r10
  unsigned __int32 v3; // ecx

  v2 = *(_BYTE *)(a1 + 5);
  while ( 1 )
  {
    v3 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 2) != 0 || (v3 & 1) == 0 && (v2 || v3 < 4) )
      break;
    if ( v3 == _InterlockedCompareExchange(
                 (volatile signed __int32 *)a1,
                 (4 * a2 + v3) ^ ((unsigned __int8)v3 ^ (unsigned __int8)(4 * a2 + v3)) & 3,
                 v3) )
      return 1;
  }
  return 0;
}
