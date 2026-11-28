/*
 * XREFs of IPSecProcessSendOnEndpointAndSas @ 0x1402785EC
 * Callers:
 *     IpSecGetSessionInformation @ 0x140277DD0 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x140120DBC (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x140279348 (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecIsEncryptionSa @ 0x1402796FC (IPSecIsEncryptionSa.c)
 */

__int64 __fastcall IPSecProcessSendOnEndpointAndSas(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6)
{
  int v9; // ebx
  unsigned int IsOutboundContextTransportNegotiateDiscover; // eax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r11
  int v14; // r9d
  unsigned __int8 v15; // cf
  __int64 v16; // rbx
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rax

  if ( a4 )
    v9 = *(_BYTE *)(a4 + 200) & 1;
  else
    v9 = 0;
  *a6 = 0;
  if ( !a1 )
  {
LABEL_8:
    v16 = 0LL;
    if ( a2 )
    {
      if ( (*(_DWORD *)a3 & 8) != 0 )
      {
        v20 = *(_QWORD *)(a3 + 600);
        if ( v20 )
        {
          if ( (*(_DWORD *)(v20 + 288) & 2) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v20 + 288), 2u);
        }
      }
    }
    return v16;
  }
  IsOutboundContextTransportNegotiateDiscover = IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3);
  v11 = IPSecCheckSendInClearForNDNAT(a1, IsOutboundContextTransportNegotiateDiscover);
  v14 = v11;
  if ( v9 || v11 )
  {
    if ( !v13 )
      goto LABEL_7;
    if ( !v9 )
      goto LABEL_25;
  }
  else
  {
    if ( !v13 )
    {
LABEL_7:
      v15 = _bittest((const signed __int32 *)(a1 + 504), 0x1Eu);
      *a5 = v14;
      if ( v15 && !*a6 )
        *a5 = 1;
      goto LABEL_8;
    }
    v12 = *(unsigned int *)(a1 + 504);
    if ( (v12 & 0x40000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v13 + 200), 0x800u);
      goto LABEL_25;
    }
    if ( *(_BYTE *)(a3 + 516) && (v12 & 0x2000) != 0 )
      goto LABEL_25;
    _InterlockedOr((volatile signed __int32 *)(v13 + 200), 1u);
  }
  if ( !(unsigned int)IPSecIsEncryptionSa(a1) )
  {
LABEL_25:
    _InterlockedAnd((volatile signed __int32 *)(v13 + 200), 0xFFFFFFDF);
    goto LABEL_14;
  }
  _InterlockedOr((volatile signed __int32 *)(v13 + 200), 0x20u);
LABEL_14:
  if ( _bittest((const signed __int32 *)(a1 + 504), 0x1Eu) && (*(_DWORD *)(v13 + 52) & 0x80u) != 0 )
  {
    *a6 = 1;
    _InterlockedAnd((volatile signed __int32 *)(v13 + 52), 0xFFFFFF7F);
  }
  if ( !_bittest((const signed __int32 *)(a1 + 504), 0x1Eu) )
    goto LABEL_7;
  v18 = *(_DWORD *)(v13 + 200);
  if ( (v18 & 4) == 0 || (v18 & 0x1000) != 0 )
    goto LABEL_7;
  v19 = WfpReportSysErrorAsNtStatus(v12, (int)"IPSecProcessSendOnEndpointAndSas", -1070202877);
  v16 = v19;
  if ( v19 )
    WfpReportErrorIPSec(v19, (int)"IPSecProcessSendOnEndpointAndSas", 6040);
  return v16;
}
