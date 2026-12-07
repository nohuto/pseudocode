/*
 * XREFs of IPSecProcessSendOnEndpointAndSas
 * Callers:
 *     IpSecGetSessionInformation
 * Callees:
 *     IPSecCheckSendInClearForNDNAT
 *     IPSecIsEncryptionSa
 *     IPSecIsOutboundContextTransportNegotiateDiscover
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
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
  int IsOutboundContextTransportNegotiateDiscover; // eax
  __int64 v11; // r11
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r11
  int v15; // r9d
  unsigned __int8 v16; // cf
  __int64 v17; // rbx
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax

  if ( a4 )
  {
    v9 = *(_BYTE *)(a4 + 200) & 1;
  }
  else
  {
    v9 = 0;
  }
  *a6 = 0;
  if ( !a1 )
  {
LABEL_8:
    v17 = 0LL;
    if ( a2 )
    {
      if ( (*(_DWORD *)a3 & 8) != 0 )
      {
        v21 = *(_QWORD *)(a3 + 600);
        if ( v21 )
        {
          if ( (*(_DWORD *)(v21 + 288) & 2) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v21 + 288), 2u);
          }
        }
      }
    }
    return v17;
  }
  IsOutboundContextTransportNegotiateDiscover = IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3);
  v12 = IPSecCheckSendInClearForNDNAT(a1, IsOutboundContextTransportNegotiateDiscover, v11);
  v15 = v12;
  if ( v9 || v12 )
  {
    if ( !v14 )
    {
      goto LABEL_7;
    }
    if ( !v9 )
    {
      goto LABEL_25;
    }
  }
  else
  {
    if ( !v14 )
    {
LABEL_7:
      v16 = _bittest((const signed __int32 *)(a1 + 504), 0x1Eu);
      *a5 = v15;
      if ( v16 && !*a6 )
      {
        *a5 = 1;
      }
      goto LABEL_8;
    }
    v13 = *(unsigned int *)(a1 + 504);
    if ( (v13 & 0x40000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v14 + 200), 0x800u);
      goto LABEL_25;
    }
    if ( *(_BYTE *)(a3 + 516) && (v13 & 0x2000) != 0 )
    {
      goto LABEL_25;
    }
    _InterlockedOr((volatile signed __int32 *)(v14 + 200), 1u);
  }
  if ( !(unsigned int)IPSecIsEncryptionSa(a1) )
  {
LABEL_25:
    _InterlockedAnd((volatile signed __int32 *)(v14 + 200), 0xFFFFFFDF);
    goto LABEL_14;
  }
  _InterlockedOr((volatile signed __int32 *)(v14 + 200), 0x20u);
LABEL_14:
  if ( _bittest((const signed __int32 *)(a1 + 504), 0x1Eu) && (*(_DWORD *)(v14 + 52) & 0x80u) != 0 )
  {
    *a6 = 1;
    _InterlockedAnd((volatile signed __int32 *)(v14 + 52), 0xFFFFFF7F);
  }
  if ( !_bittest((const signed __int32 *)(a1 + 504), 0x1Eu) )
  {
    goto LABEL_7;
  }
  v19 = *(_DWORD *)(v14 + 200);
  if ( (v19 & 4) == 0 || (v19 & 0x1000) != 0 )
  {
    goto LABEL_7;
  }
  v20 = WfpReportSysErrorAsNtStatus(v13, "IPSecProcessSendOnEndpointAndSas", -1070202877);
  v17 = v20;
  if ( v20 )
  {
    WfpReportErrorIPSec(v20, "IPSecProcessSendOnEndpointAndSas", 6040LL);
  }
  return v17;
}
