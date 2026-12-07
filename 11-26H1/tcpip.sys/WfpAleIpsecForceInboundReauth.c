/*
 * XREFs of WfpAleIpsecForceInboundReauth
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 * Callees:
 *     AleEdgeIFsUpdateLayerEpoch
 */

__int64 __fastcall WfpAleIpsecForceInboundReauth(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  __int64 v4; // r10
  __int64 v5; // r11
  char v6; // r9

  if ( a3 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 48), 0xFFEFFFFF);
    *(_BYTE *)(a1 + 616) = 0;
  }
  --*(_DWORD *)(a1 + 408);
  result = AleEdgeIFsUpdateLayerEpoch(a1 + 304, a1 + 360);
  if ( v6 )
  {
    result = *(unsigned int *)(v4 + 280);
    if ( (result & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v4 + 48), 0x40000000u);
    }
  }
  *(_DWORD *)(v5 + 4) |= 0x400000u;
  return result;
}
