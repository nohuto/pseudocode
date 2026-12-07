/*
 * XREFs of IppInspectForwardedPacket
 * Callers:
 *     IppForwardPackets
 *     WfpReinjectTunnelPacketFL
 * Callees:
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpNlShimInspectForwardDatagram
 */

__int64 __fastcall IppInspectForwardedPacket(int a1, __int64 *a2)
{
  unsigned __int16 v2; // si
  unsigned __int8 v5; // bp
  int v6; // eax
  __int64 v7; // r9
  unsigned int v8; // eax
  unsigned int v9; // edi
  __int64 v11; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+20h] [rbp-38h]
  __int64 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v2 = 2;
  if ( a1 )
  {
    v2 = 23;
  }
  v14 = 0LL;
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
  if ( *(_DWORD *)(*(_QWORD *)(a2[2] + 48) + 12LL) == 131
    && (unsigned int)WfpNlShimDiscoverPhysicalNexthopInterface(a1, a2) == 259 )
  {
    return 3LL;
  }
  LODWORD(v11) = **(_DWORD **)*a2;
  v6 = NetioLookupForwardFlow((__int64)&gFlowsMgr, v2, a2[4], a2[5], v11, (__int64)&v14);
  if ( v6 )
  {
    if ( v6 != -1073741275 )
    {
      return 1LL;
    }
    v7 = 0LL;
    v14 = 0LL;
  }
  else
  {
    v7 = v14;
  }
  v8 = WfpNlShimInspectForwardDatagram(a1, v5, (__int64)a2, v7);
  v9 = v8;
  if ( !v5 && (!v8 || v8 == 3) )
  {
    if ( v14 )
    {
      NetioRefreshFlow((__int64)&gFlowsMgr);
    }
    else
    {
      LODWORD(v13) = 60;
      LODWORD(v12) = **(_DWORD **)*a2;
      NetioCreateForwardFlow((__int64)&gFlowsMgr, v2, a2[4], a2[5], v12, v13, 0LL, (__int64)&v14);
    }
  }
  if ( v14 )
  {
    NetioReleaseFlow((__int64)&gFlowsMgr, (__int64)&v14);
  }
  *(_DWORD *)(a2[8] + 136) &= ~0x800000u;
  return v9;
}
