/*
 * XREFs of WfpAleIncrementWaitRefEx
 * Callers:
 *     AlepCreateAcceptRedirectRecord
 *     AlepCreateRedirectRecord
 *     IPsecPacketStateCloneOutbound
 *     TlShimDiscoverPhysicalNexthopInterface
 *     TlShimFixupRedirectRecord
 *     WfpAleAcquireTokenInformation
 *     WfpAleCopySecurityInformation
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleInsertTokenInformation
 *     WfpAleReferenceEndpoint_1
 *     WfpAleReferenceEndpoint_2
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
    {
      break;
    }
    if ( v3 == _InterlockedCompareExchange(
                 (volatile signed __int32 *)a1,
                 (4 * a2 + v3) ^ ((unsigned __int8)v3 ^ (unsigned __int8)(4 * a2 + v3)) & 3,
                 v3) )
    {
      return 1;
    }
  }
  return 0;
}
