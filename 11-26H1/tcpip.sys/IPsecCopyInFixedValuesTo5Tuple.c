/*
 * XREFs of IPsecCopyInFixedValuesTo5Tuple
 * Callers:
 *     IPSecFireDiagEvent
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     IpSecIsIcmpNeeded
 *     IPSecOutboundTransportFilterCalloutClassifyV4
 *     IPSecOutboundTransportFilterCalloutClassifyV6
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPSecProcessClearTextOnInboundTransportFilter
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecCopyInFixedValuesTo5Tuple(__int16 *a1, __int64 a2)
{
  __int16 v2; // ax
  int v4; // ecx
  __int64 result; // rax
  __int16 v6; // cx

  v2 = *a1;
  if ( *a1 == 16 )
  {
    *(_DWORD *)a2 = 4;
    *(_DWORD *)(a2 + 4) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
    *(_DWORD *)(a2 + 8) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 56LL);
LABEL_3:
    *(_QWORD *)(a2 + 40) = **(_QWORD **)(*((_QWORD *)a1 + 1) + 104LL);
    v4 = *(_DWORD *)(*((_QWORD *)a1 + 1) + 216LL);
LABEL_4:
    *(_DWORD *)(a2 + 48) = v4;
    *(_BYTE *)(a2 + 56) = *(_BYTE *)(*((_QWORD *)a1 + 1) + 8LL);
    *(_WORD *)(a2 + 52) = *(_WORD *)(*((_QWORD *)a1 + 1) + 72LL);
    result = *((_QWORD *)a1 + 1);
    v6 = *(_WORD *)(result + 88);
    goto LABEL_5;
  }
  switch ( v2 )
  {
    case 12:
      *(_DWORD *)a2 = 4;
      *(_DWORD *)(a2 + 4) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 40LL);
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
LABEL_8:
      *(_QWORD *)(a2 + 40) = **(_QWORD **)(*((_QWORD *)a1 + 1) + 104LL);
      v4 = *(_DWORD *)(*((_QWORD *)a1 + 1) + 200LL);
      goto LABEL_4;
    case 18:
      *(_DWORD *)a2 = 6;
      *(_OWORD *)(a2 + 4) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL);
      *(_OWORD *)(a2 + 20) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 56LL);
      goto LABEL_3;
    case 14:
      *(_DWORD *)a2 = 6;
      *(_OWORD *)(a2 + 4) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 40LL);
      *(_OWORD *)(a2 + 20) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL);
      goto LABEL_8;
    case 8:
      *(_DWORD *)a2 = 4;
      *(_DWORD *)(a2 + 4) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL);
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
      goto LABEL_21;
    case 10:
      *(_DWORD *)a2 = 6;
      *(_OWORD *)(a2 + 4) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL);
      *(_OWORD *)(a2 + 20) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL);
LABEL_21:
      result = *((_QWORD *)a1 + 1);
      *(_DWORD *)(a2 + 48) = *(_DWORD *)(result + 216);
      v6 = 0;
      *(_WORD *)(a2 + 52) = 0;
      *(_BYTE *)(a2 + 56) = 0;
      goto LABEL_5;
    case 44:
      *(_DWORD *)a2 = 4;
      *(_DWORD *)(a2 + 4) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 104LL);
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 40LL);
      break;
    default:
      *(_DWORD *)a2 = 6;
      *(_OWORD *)(a2 + 4) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 104LL);
      *(_OWORD *)(a2 + 20) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 40LL);
      break;
  }
  *(_QWORD *)(a2 + 40) = **(_QWORD **)(*((_QWORD *)a1 + 1) + 168LL);
  *(_DWORD *)(a2 + 48) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 456LL);
  *(_BYTE *)(a2 + 56) = *(_BYTE *)(*((_QWORD *)a1 + 1) + 88LL);
  *(_WORD *)(a2 + 52) = *(_WORD *)(*((_QWORD *)a1 + 1) + 72LL);
  result = *((_QWORD *)a1 + 1);
  v6 = *(_WORD *)(result + 120);
LABEL_5:
  *(_WORD *)(a2 + 54) = v6;
  return result;
}
