/*
 * XREFs of Ipv6AddressType @ 0x140096940
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x140082C9C (IppEvaluateSortInformationEx.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x140091A54 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     Ipv6pUpdateRDNSS @ 0x1400953EC (Ipv6pUpdateRDNSS.c)
 *     RscLibExIsNBLFitForCoalescing @ 0x140096480 (RscLibExIsNBLFitForCoalescing.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x140097A48 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     WfpAleHandleSendCompletion @ 0x1400BC51C (WfpAleHandleSendCompletion.c)
 *     FlpValidateNetBufferListChain @ 0x1400D5214 (FlpValidateNetBufferListChain.c)
 *     Ipv6pValidateNetBuffer @ 0x14014A420 (Ipv6pValidateNetBuffer.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x140178C90 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6AddressType(__int16 *a1)
{
  __int16 v1; // ax
  __int16 v2; // dx
  __int64 v3; // rdx
  int v4; // edx
  int v5; // r8d
  __int64 result; // rax

  if ( *(_BYTE *)a1 == 0xFF )
    return 3LL;
  v1 = *a1;
  if ( !*a1 && !a1[1] && !a1[2] && !a1[3] && !a1[4] && !a1[5] && !a1[6] && !a1[7] )
    return 0LL;
  v2 = a1[4];
  if ( (v2 & 0xFFFD) == 0 && a1[5] == -418 )
    goto LABEL_33;
  if ( !v1 )
  {
    if ( a1[1] || a1[2] || a1[3] )
      return 1LL;
    if ( !v2 )
    {
      if ( !a1[5] )
      {
        if ( !a1[6] && !*((_BYTE *)a1 + 14) && *((_BYTE *)a1 + 15) < 2u )
          return 1LL;
        goto LABEL_33;
      }
      if ( a1[5] == -1 )
        goto LABEL_33;
      if ( a1[1] || a1[2] || a1[3] )
        return 1LL;
    }
    if ( v2 != -1 )
      return 1LL;
    if ( a1[5] )
      goto LABEL_6;
LABEL_33:
    v3 = 6LL;
    goto LABEL_8;
  }
LABEL_6:
  if ( v1 != 544 )
    return 1LL;
  v3 = 1LL;
LABEL_8:
  v4 = *(_DWORD *)&a1[v3];
  v5 = v4 & 0xF0;
  if ( v5 == 224 || (unsigned int)(v4 - 1) > 0xFFFFFFFD || !(_BYTE)v4 )
    return 5LL;
  result = 1LL;
  if ( v5 == 240 )
    return 5LL;
  return result;
}
