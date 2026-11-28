/*
 * XREFs of IPSecInboundTransportFilterCalloutClassifyCommon @ 0x14027CB70
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x14027C910 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x14027CA40 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 * Callees:
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     WfpTestNblflag @ 0x1400C5BB0 (WfpTestNblflag.c)
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x14027CCC0 (IPSecDoesReceivePacketNeedTransportClassification.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x14027CD34 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027D41C (IPSecProcessClearTextOnInboundTransportFilter.c)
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
  __int64 result; // rax
  unsigned int v12; // ecx
  __int64 SecurityContext; // rax
  __int64 *v14; // rcx
  __int64 SpinLock; // rbp
  int v16; // eax
  unsigned int v17; // edx

  result = (unsigned int)a6[6];
  if ( (result & 1) == 0 )
    return result;
  *a6 = 4098;
  result = WfpTestNblflag(a4);
  if ( (_DWORD)result )
  {
    v12 = 0;
  }
  else
  {
    result = IPSecDoesReceivePacketNeedTransportClassification(a4, a1, a2);
    v12 = result;
    if ( !result )
    {
      *a6 = 4097;
      SecurityContext = IpSecGetSecurityContext(a4);
      v14 = *(__int64 **)(a3 + 8);
      SpinLock = *v14;
      if ( SecurityContext
        && (LODWORD(v14) = *(_DWORD *)SecurityContext, (*(_DWORD *)SecurityContext & 4) != 0)
        && *(_QWORD *)(SecurityContext + 8) )
      {
        result = IPSecProcessSecurePacketOnInboundTransportFilter(
                   a1,
                   (int)a2,
                   a3,
                   (int)a5,
                   (PKSPIN_LOCK)SpinLock,
                   SecurityContext);
        v12 = result;
        if ( !result )
        {
          *a6 = 4098;
          goto LABEL_11;
        }
      }
      else
      {
        *a7 = 1;
        result = IPSecProcessClearTextOnInboundTransportFilter((_DWORD)v14, (_DWORD)a2, a3, (_DWORD)a5, a4, (__int64)a6);
        v12 = result;
        if ( !result )
        {
LABEL_11:
          if ( SpinLock )
            result = _InterlockedExchange64((volatile __int64 *)(SpinLock + 176), *a5);
        }
      }
    }
  }
  if ( *a6 == 4097 )
  {
    a6[6] &= ~1u;
    v16 = WfpErrorToNtStatus(v12);
    result = IPSecFireDiagEvent(0LL, a2, *a5, 1u, v17, v16, a4);
    if ( a3 )
      *(_BYTE *)(a3 + 392) = 1;
  }
  return result;
}
