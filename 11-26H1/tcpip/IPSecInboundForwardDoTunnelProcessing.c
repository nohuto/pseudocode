/*
 * XREFs of IPSecInboundForwardDoTunnelProcessing @ 0x140268708
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x14026B280 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 * Callees:
 *     IpIsPacketFragmentGrouped @ 0x1401982E4 (IpIsPacketFragmentGrouped.c)
 */

bool __fastcall IPSecInboundForwardDoTunnelProcessing(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v4; // r9d
  int v5; // r8d
  int v6; // r9d

  v3 = *(_QWORD *)(a3 + 8);
  LOBYTE(v4) = 0;
  if ( *(_DWORD *)(v3 + 144) == 3 )
    v4 = *(_DWORD *)(v3 + 152);
  v5 = gIPsecFwdStateTrackingEnabledV6;
  if ( !a1 )
    v5 = gIPsecFwdStateTrackingEnabledV4;
  v6 = v4 & 0x40;
  if ( !v5 )
    return v6 == 0;
  return v6 || !IpIsPacketFragmentGrouped(a1, a2);
}
