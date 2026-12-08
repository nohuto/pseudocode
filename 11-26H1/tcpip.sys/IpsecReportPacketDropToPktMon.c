/*
 * XREFs of IpsecReportPacketDropToPktMon
 * Callers:
 *     IpSecEspAuthCompleteInbound
 *     IpSecEspAuthInbound
 *     IpSecEspCompleteOutbound
 *     IpSecEspDecryptCompleteInbound
 *     IpSecEspDecryptInbound
 *     IpSecEspInitInbound
 *     IpSecEspInitOutbound
 *     IpSecEspProcessOutbound
 *     IpSecGetSessionInformation
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     IPSecNlSendTunnelDatagram
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPSecProcessAsyncPendComplete
 *     IpSecTlPacketsInProcessing
 *     IpSecTlPacketsOutProcessing
 * Callees:
 *     __security_check_cookie
 *     IpsecPktMonClientNblDrop
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     PktMonIpsecDropReasonConvertToPktMon
 */

void __fastcall IpsecReportPacketDropToPktMon(
        NET_BUFFER_LIST *a1,
        int a2,
        int a3,
        ULONG a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int16 a8,
        __int16 a9,
        int a10,
        int a11)
{
  unsigned int v14; // ebx
  int v15; // eax
  __int64 v16; // r9
  unsigned int v17; // r11d
  int v18; // [rsp+20h] [rbp-60h]

  v14 = 3;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      goto LABEL_12;
    }
    if ( a3 != 4 )
    {
      if ( a3 == 6 )
      {
        v14 = a10 != 0 ? 11 : 5;
        goto LABEL_13;
      }
      if ( a3 == 17 )
      {
        v14 = a10 != 0 ? 11 : 6;
        goto LABEL_13;
      }
      if ( a3 != 41 )
      {
        v14 = 9;
        if ( a3 == 50 )
        {
LABEL_13:
          if ( !a6 || !a7 )
          {
            return;
          }
          goto LABEL_15;
        }
        if ( a3 != 58 )
        {
          v14 = 0;
          goto LABEL_13;
        }
LABEL_12:
        v14 = 8;
        goto LABEL_13;
      }
    }
  }
LABEL_15:
  if ( a4 )
  {
    NetioRetreatNetBuffer(a1->FirstNetBuffer, a4, 0);
  }
  if ( byte_140231540 && __CFSHR__(dword_1402329D8, 2) )
  {
    v15 = PktMonIpsecDropReasonConvertToPktMon(a2);
    IpsecPktMonClientNblDrop((__int64)&PktMon_Ipsec_Com, (__int64)a1, v14, v16, v18, v17, v15, a11);
  }
  if ( a4 )
  {
    NetioAdvanceNetBuffer(a1->FirstNetBuffer, a4);
  }
}
