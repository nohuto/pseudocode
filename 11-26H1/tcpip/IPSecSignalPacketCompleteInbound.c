/*
 * XREFs of IPSecSignalPacketCompleteInbound @ 0x140277094
 * Callers:
 *     IPSecSignalTransformCompleteInbound @ 0x140277020 (IPSecSignalTransformCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IpSecDisableProtocolChecksum @ 0x14011C280 (IpSecDisableProtocolChecksum.c)
 *     IPSecPacketSetContextRcvPass1 @ 0x14011DC7C (IPSecPacketSetContextRcvPass1.c)
 *     IPSecCheckReplayPostAuth @ 0x1402771BC (IPSecCheckReplayPostAuth.c)
 *     IPSecIsSaUDPESP @ 0x140277618 (IPSecIsSaUDPESP.c)
 *     IPSecUpdateLifeTimeSa @ 0x140277644 (IPSecUpdateLifeTimeSa.c)
 */

__int64 __fastcall IPSecSignalPacketCompleteInbound(__int64 a1)
{
  __int64 SecurityContext; // rbx
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rsi
  volatile signed __int64 *v6; // rcx
  unsigned int i; // edx
  unsigned __int64 v9; // rcx

  SecurityContext = IpSecGetSecurityContext(a1);
  v3 = *(_QWORD *)(SecurityContext + 8);
  v4 = IPSecCheckReplayPostAuth(SecurityContext);
  v5 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, (int)"IPSecSignalPacketCompleteInbound", 4085);
  }
  else
  {
    IPSecUpdateLifeTimeSa(*(unsigned int *)(SecurityContext + 300), v3);
    v6 = (volatile signed __int64 *)&xmmword_1402328C0 + 1;
    if ( !_bittest((const signed __int32 *)(v3 + 504), 8u) )
      v6 = (volatile signed __int64 *)&xmmword_1402328C0;
    _InterlockedAdd64(v6, *(unsigned int *)(SecurityContext + 296));
    if ( (*(_DWORD *)SecurityContext & 0x200) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)&xmmword_1402328D0, *(unsigned int *)(SecurityContext + 296));
      v9 = *(unsigned int *)(SecurityContext + 296);
      if ( *(_DWORD *)(*(_QWORD *)(SecurityContext + 8) + 120LL) == 4 )
        _InterlockedAdd64(&qword_140232948, v9);
      else
        _InterlockedAdd64(qword_140232950, v9);
    }
    if ( _bittest((const signed __int32 *)(v3 + 504), 8u) )
    {
      IPSecPacketSetContextRcvPass1(a1);
      *(_QWORD *)(SecurityContext + 472) = *(_QWORD *)(v3 + 208);
    }
    if ( (unsigned int)IPSecIsSaUDPESP(v3) )
    {
LABEL_8:
      IpSecDisableProtocolChecksum(a1);
    }
    else
    {
      for ( i = 0; i < *(_DWORD *)(v3 + 184); ++i )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v3 + 192) + 16LL * i) != 3 )
          goto LABEL_8;
      }
    }
    *(_DWORD *)SecurityContext |= 0x400u;
    *(_QWORD *)(SecurityContext + 16) = 0LL;
  }
  return v5;
}
