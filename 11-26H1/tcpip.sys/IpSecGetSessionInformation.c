/*
 * XREFs of IpSecGetSessionInformation
 * Callers:
 *     IppBatchSendPacket
 *     IppPacketizeDatagrams
 *     IpSecFwPacketsProcessing
 *     IPSecProcessAsyncPendComplete
 * Callees:
 *     IPSecCleanupOutboundPacketState
 *     IPSecCreateCleartextPendCtxt
 *     IPSecFireDiagEvent
 *     IPSecGetDstIPsecIPAddrFromFilter
 *     IpSecGetSecurityContext
 *     IPSecGetSessionContextInformationFromSa
 *     IPSecGetSessionInformationFromSa
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IPSecGetTransportFilterIdFromOutboundContext
 *     IPSecGetTunnelFilterIdFromOutboundContext
 *     IPsecHandleSALookupFailure
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 *     IPSecProcessSendOnEndpointAndSas
 *     IpsecReportPacketDropToPktMon
 *     IPSecSendSideAleProcessing
 *     memset
 *     WfpErrorToNtStatus
 */

__int64 __fastcall IpSecGetSessionInformation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        _OWORD *a9,
        _DWORD *a10,
        __int64 a11)
{
  __int64 v11; // r15
  NET_BUFFER_LIST *v12; // rdi
  __int64 SecurityContext; // rsi
  int v15; // r12d
  __int64 v16; // rax
  volatile signed __int32 *v17; // r14
  __int64 v18; // rbx
  volatile signed __int32 *v19; // r13
  __int64 v20; // r15
  bool v21; // zf
  int v22; // ecx
  __int64 result; // rax
  unsigned int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int *v27; // rcx
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v29; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  __int128 v32; // [rsp+80h] [rbp-80h] BYREF
  int v33; // [rsp+90h] [rbp-70h]
  __int128 v34; // [rsp+98h] [rbp-68h] BYREF
  int v35; // [rsp+A8h] [rbp-58h]
  _OWORD v36[4]; // [rsp+B0h] [rbp-50h] BYREF
  NET_BUFFER_LIST *v37; // [rsp+140h] [rbp+40h] BYREF
  __int64 v38; // [rsp+148h] [rbp+48h]
  unsigned int v39; // [rsp+150h] [rbp+50h]
  int v40; // [rsp+158h] [rbp+58h] BYREF

  v39 = a3;
  v38 = a2;
  v37 = (NET_BUFFER_LIST *)a1;
  v11 = a2;
  v12 = (NET_BUFFER_LIST *)a1;
  v29 = 0LL;
  v30 = 0LL;
  memset(v36, 0, sizeof(v36));
  LODWORD(v28) = 0;
  a7 = 0;
  a5 = 0;
  v40 = 0;
  v31 = 0LL;
  SecurityContext = IpSecGetSecurityContext((__int64)v12);
  if ( a4 )
  {
    *a10 = 0;
    IPSecCleanupOutboundPacketState(v12);
    return 0LL;
  }
  v15 = 0;
  v16 = IPSecLookupSaOutboundFromPacketSecurityContext(v12, SecurityContext, &v28, &v29, &a7, &v30, v36);
  v17 = v29;
  v18 = v16;
  v19 = v30;
  if ( !v16 )
  {
    v15 = 1;
    v18 = IPSecSendSideAleProcessing(
            *(volatile signed __int32 **)(SecurityContext + 96),
            (__int64)v29,
            (__int64)v12,
            a6,
            a8);
    if ( !v18 )
    {
      v18 = IPSecProcessSendOnEndpointAndSas(
              (__int64)v17,
              (__int64)v19,
              SecurityContext,
              *(_QWORD *)(SecurityContext + 96),
              &a5,
              &v40);
      if ( !v18 )
      {
        if ( !v40 )
        {
          goto LABEL_6;
        }
        v18 = IPSecCreateCleartextPendCtxt((__int64)v12, v11, &v31);
        if ( !v18 )
        {
          SecurityContext = IpSecGetSecurityContext((__int64)v12);
          *(_QWORD *)(SecurityContext + 504) = v31;
LABEL_6:
          v20 = (__int64)a9;
          if ( v17 && (v21 = a5 == 0, *a9 = 0LL, *(_OWORD *)(v20 + 16) = 0LL, v21) )
          {
            v22 = 0;
            if ( *(_DWORD *)(SecurityContext + 8) != 4 )
            {
              v22 = 41;
            }
            IPSecGetSessionInformationFromSa(v22, (__int64)v17, v20, a10, a11);
            IPSecGetSessionContextInformationFromSa((__int64)v17, SecurityContext);
          }
          else
          {
            *a10 = 0;
          }
          *(_BYTE *)(v20 + 28) = (*(_DWORD *)SecurityContext & 0x200000) != 0;
          v11 = v38;
        }
      }
    }
  }
  result = 0LL;
  if ( v18 )
  {
    if ( v15 )
    {
      v24 = WfpErrorToNtStatus(v18);
    }
    else
    {
      v24 = IPsecHandleSALookupFailure(
              (__int64 *)&v37,
              v11,
              SecurityContext,
              (__int64)v17,
              v28,
              (__int64)v36,
              (__int64)v19,
              a7,
              a10);
      v12 = v37;
    }
    v25 = v24;
    if ( v24 && v24 != 259 )
    {
      v26 = *(_DWORD *)SecurityContext;
      v28 = 0LL;
      if ( (v26 & 8) == 0 || v19 )
      {
        IPSecGetTransportFilterIdFromOutboundContext((_DWORD *)SecurityContext, (__int64)&v28);
      }
      else
      {
        IPSecGetTunnelFilterIdFromOutboundContext(SecurityContext, &v28);
      }
      if ( byte_140231540 )
      {
        if ( (dword_1402329D8 & 2) != 0 )
        {
          v35 = 0;
          v33 = 0;
          v34 = 0LL;
          v32 = 0LL;
          IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 8), &v34);
          IPSecGetDstIPsecIPAddrFromFilter(v27, &v32);
          IpsecReportPacketDropToPktMon((__int64)v12, v25, v39, 0, 0, &v34, &v32, 0, 0, 0, -536838133);
        }
      }
      IPSecFireDiagEvent(
        (int *)(SecurityContext + 8),
        0LL,
        v28,
        0,
        *(_DWORD *)(SecurityContext + 80),
        v25,
        (__int64)v12);
    }
    return v25;
  }
  return result;
}
