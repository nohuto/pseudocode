/*
 * XREFs of IppInspectForwardedPacket @ 0x14008F490
 * Callers:
 *     IppForwardPackets @ 0x14008EF20 (IppForwardPackets.c)
 *     WfpReinjectTunnelPacketFL @ 0x1400D7BE0 (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     WfpNlShimInspectForwardDatagram @ 0x14008F960 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401372A4 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 */

__int64 __fastcall IppInspectForwardedPacket(unsigned int a1, _DWORD ***a2)
{
  unsigned __int16 v2; // si
  unsigned __int8 v5; // bp
  int v6; // eax
  __int64 v7; // r9
  unsigned int v8; // eax
  unsigned int v9; // edi
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  v2 = 2;
  if ( a1 )
    v2 = 23;
  v11 = 0LL;
  if ( a1 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(10LL) )
    {
      v5 = 1;
      goto LABEL_6;
    }
    goto LABEL_17;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(8LL) )
  {
LABEL_17:
    v5 = 0;
    goto LABEL_6;
  }
  v5 = 1;
LABEL_6:
  if ( a2[2][6][3] == 131 && (unsigned int)WfpNlShimDiscoverPhysicalNexthopInterface(a1, a2) == 259 )
    return 3LL;
  v6 = NetioLookupForwardFlow(&gFlowsMgr, v2, a2[4], a2[5], ***a2, &v11);
  if ( v6 )
  {
    if ( v6 != -1073741275 )
      return 1LL;
    v7 = 0LL;
    v11 = 0LL;
  }
  else
  {
    v7 = v11;
  }
  v8 = WfpNlShimInspectForwardDatagram(a1, v5, a2, v7);
  v9 = v8;
  if ( !v5 && (!v8 || v8 == 3) )
  {
    if ( v11 )
      NetioRefreshFlow(&gFlowsMgr);
    else
      NetioCreateForwardFlow(&gFlowsMgr, v2, a2[4], a2[5], ***a2, 60, 0LL, &v11);
  }
  if ( v11 )
    NetioReleaseFlow(&gFlowsMgr, &v11);
  *((_DWORD *)a2[8] + 34) &= ~0x800000u;
  return v9;
}
