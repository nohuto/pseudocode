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
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ULONG a4,
        int a5,
        _DWORD *a6,
        _DWORD *a7,
        __int16 a8,
        __int16 a9,
        int a10,
        int a11)
{
  int v13; // r12d
  unsigned int v14; // ebx
  _DWORD *v15; // rcx
  __int16 v16; // ax
  __int128 v17; // xmm1
  __int16 v18; // ax
  char v19; // di
  _BYTE *v20; // r9
  int v21; // eax
  __int64 v22; // r9
  unsigned int v23; // r11d
  int v24; // [rsp+20h] [rbp-60h]
  _BYTE v25[42]; // [rsp+40h] [rbp-40h] BYREF
  __int16 v26; // [rsp+6Ah] [rbp-16h]
  __int16 v27; // [rsp+6Ch] [rbp-14h]

  v13 = a2;
  v14 = 3;
  memset(v25, 0, sizeof(v25));
  if ( !(_DWORD)a3 )
  {
    goto LABEL_31;
  }
  if ( (_DWORD)a3 != 1 )
  {
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 == 6 )
      {
        v14 = a10 != 0 ? 11 : 5;
        goto LABEL_13;
      }
      if ( (_DWORD)a3 == 17 )
      {
        v14 = a10 != 0 ? 11 : 6;
        goto LABEL_13;
      }
      if ( (_DWORD)a3 != 41 )
      {
        v14 = 9;
        if ( (_DWORD)a3 == 50 )
        {
          goto LABEL_13;
        }
        if ( (_DWORD)a3 != 58 )
        {
          v14 = 0;
          goto LABEL_13;
        }
        goto LABEL_12;
      }
    }
LABEL_31:
    v19 = 0;
    goto LABEL_32;
  }
LABEL_12:
  v14 = 8;
LABEL_13:
  if ( !a6 )
  {
    return;
  }
  v15 = a7;
  if ( !a7 )
  {
    return;
  }
  a2 = (__int64)a6;
  if ( a5 != 1 )
  {
    a2 = (__int64)a7;
    v15 = a6;
  }
  if ( *a6 == 4 )
  {
    v16 = 2;
  }
  else
  {
    v16 = 23;
  }
  *(_WORD *)v25 = v16;
  v25[40] = a3;
  if ( v16 == 2 )
  {
    *(_DWORD *)&v25[24] = _byteswap_ulong(*(_DWORD *)(a2 + 4));
    *(_DWORD *)&v25[8] = _byteswap_ulong(v15[1]);
  }
  else
  {
    v17 = *(_OWORD *)(v15 + 1);
    *(_OWORD *)&v25[24] = *(_OWORD *)(a2 + 4);
    *(_OWORD *)&v25[8] = v17;
  }
  if ( (_DWORD)a3 == 6 || (_DWORD)a3 == 17 )
  {
    if ( a5 == 1 )
    {
      v26 = a9;
      v18 = a8;
    }
    else
    {
      v26 = a8;
      v18 = a9;
    }
    v27 = v18;
  }
  v19 = 1;
LABEL_32:
  if ( a4 )
  {
    NetioRetreatNetBuffer(*(_NET_BUFFER **)(a1 + 8), a4, 0);
  }
  if ( byte_140231540 && __CFSHR__(dword_1402329D8, 2) )
  {
    v20 = v25;
    if ( v19 != 1 )
    {
      v20 = 0LL;
    }
    v21 = PktMonIpsecDropReasonConvertToPktMon(v13, a2, a3, (__int64)v20);
    IpsecPktMonClientNblDrop((__int64)&PktMon_Ipsec_Com, a1, v14, v22, v24, v23, v21, a11);
  }
  if ( a4 )
  {
    NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a1 + 8), a4);
  }
}
