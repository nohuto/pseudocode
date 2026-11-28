/*
 * XREFs of IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C01F970C
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C01F98B0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C01F99F0 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C00B4E94 (WfpErrorToNtStatus.c)
 *     WfpTestNblflag @ 0x1C0118868 (WfpTestNblflag.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C0173494 (IPSecFireDiagEvent.c)
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x1C01F8C98 (IPSecDoesReceivePacketNeedTransportClassification.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01FB1B8 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C01FB42C (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 */

__int64 __fastcall IPSecInboundTransportFilterCalloutClassifyCommon(
        unsigned int a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  __int64 v7; // rbx
  unsigned int v8; // esi
  __int64 result; // rax
  __int64 SecurityContext; // rax
  __int64 *v15; // rcx
  __int64 v16; // r14
  __int64 v17; // rax
  int v18; // eax
  unsigned int v19; // [rsp+40h] [rbp-38h]

  v7 = 0LL;
  v19 = 0;
  v8 = 0;
  result = (unsigned int)a6[6];
  if ( (result & 1) == 0 )
    return result;
  *a6 = 4098;
  result = WfpTestNblflag(a4);
  if ( !(_DWORD)result )
  {
    result = IPSecDoesReceivePacketNeedTransportClassification(a4, a1, (__int64)a2);
    v8 = result;
    if ( !result )
    {
      *a6 = 4097;
      SecurityContext = IpSecGetSecurityContext(a4);
      v15 = *(__int64 **)(a3 + 8);
      v7 = SecurityContext;
      v16 = *v15;
      if ( SecurityContext
        && (v15 = (__int64 *)(SecurityContext & -(__int64)((*(_BYTE *)SecurityContext & 4) != 0)),
            (v7 = (__int64)v15) != 0)
        && (*(_DWORD *)v15 & 4) != 0
        && *(_QWORD *)((SecurityContext & -(__int64)((*(_BYTE *)SecurityContext & 4) != 0)) + 8) )
      {
        result = IPSecProcessSecurePacketOnInboundTransportFilter(a1, (_DWORD)a2, a3, (_DWORD)a5, v16, (__int64)v15);
        v8 = result;
        if ( !result )
        {
          *a6 = 4098;
          goto LABEL_11;
        }
      }
      else
      {
        *a7 = 1;
        result = IPSecProcessClearTextOnInboundTransportFilter((_DWORD)v15, (_DWORD)a2, a3, (_DWORD)a5, a4, (__int64)a6);
        v8 = result;
        if ( !result )
        {
LABEL_11:
          if ( v16 )
            result = _InterlockedExchange64((volatile __int64 *)(v16 + 144), *a5);
        }
      }
    }
  }
  if ( *a6 == 4097 )
  {
    a6[6] &= ~1u;
    if ( v7 )
    {
      v17 = *(_QWORD *)(v7 + 8);
      if ( v17 )
        v19 = *(_DWORD *)(v17 + 216);
    }
    v18 = WfpErrorToNtStatus(v8);
    result = IPSecFireDiagEvent(0LL, a2, *a5, 1u, v19, v18, a4);
    if ( a3 )
      *(_BYTE *)(a3 + 392) = 1;
  }
  return result;
}
