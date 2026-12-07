/*
 * XREFs of Ipv6AddressType
 * Callers:
 *     FlpValidateNetBufferListChain
 *     IppEvaluateSortInformationEx
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces
 *     Ipv6pUpdateRDNSS
 *     Ipv6pValidateNetBuffer
 *     RscLibExIsNBLFitForCoalescing
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeSendSecureCompletion
 * Callees:
 *     <none>
 */

NL_ADDRESS_TYPE Ipv6AddressType(const UCHAR *Address)
{
  __int16 v1; // ax
  __int16 v2; // dx
  __int64 v3; // rdx
  int v4; // edx
  int v5; // r8d
  NL_ADDRESS_TYPE result; // eax

  if ( *Address == 0xFF )
  {
    return 3;
  }
  v1 = *(_WORD *)Address;
  if ( !*(_WORD *)Address
    && !*((_WORD *)Address + 1)
    && !*((_WORD *)Address + 2)
    && !*((_WORD *)Address + 3)
    && !*((_WORD *)Address + 4)
    && !*((_WORD *)Address + 5)
    && !*((_WORD *)Address + 6)
    && !*((_WORD *)Address + 7) )
  {
    return 0;
  }
  v2 = *((_WORD *)Address + 4);
  if ( (v2 & 0xFFFD) == 0 && *((_WORD *)Address + 5) == 0xFE5E )
  {
    goto LABEL_33;
  }
  if ( !v1 )
  {
    if ( *((_WORD *)Address + 1) || *((_WORD *)Address + 2) || *((_WORD *)Address + 3) )
    {
      return 1;
    }
    if ( !v2 )
    {
      if ( !*((_WORD *)Address + 5) )
      {
        if ( !*((_WORD *)Address + 6) && !Address[14] && Address[15] < 2u )
        {
          return 1;
        }
        goto LABEL_33;
      }
      if ( *((_WORD *)Address + 5) == 0xFFFF )
      {
        goto LABEL_33;
      }
      if ( *((_WORD *)Address + 1) || *((_WORD *)Address + 2) || *((_WORD *)Address + 3) )
      {
        return 1;
      }
    }
    if ( v2 != -1 )
    {
      return 1;
    }
    if ( *((_WORD *)Address + 5) )
    {
      goto LABEL_6;
    }
LABEL_33:
    v3 = 12LL;
    goto LABEL_8;
  }
LABEL_6:
  if ( v1 != 544 )
  {
    return 1;
  }
  v3 = 2LL;
LABEL_8:
  v4 = *(_DWORD *)&Address[v3];
  v5 = v4 & 0xF0;
  if ( v5 == 224 || (unsigned int)(v4 - 1) > 0xFFFFFFFD || !(_BYTE)v4 )
  {
    return 5;
  }
  result = NlatUnicast;
  if ( v5 == 240 )
  {
    return 5;
  }
  return result;
}
