/*
 * XREFs of InetInspectReceiveControlMessage @ 0x1C00AD4CC
 * Callers:
 *     TcpMatchControlReceive @ 0x1C00AD05C (TcpMatchControlReceive.c)
 *     UdpReceiveControlMessages @ 0x1C00AD30C (UdpReceiveControlMessages.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C00743C0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00AD1EC (WfpInspectReceiveControlShimV4.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C00AD730 (IppInspectSkipNetworkLayerHeaders.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00ADA20 (WfpInspectReceiveControlShimV6.c)
 */

__int64 __fastcall InetInspectReceiveControlMessage(
        __int64 a1,
        __int16 a2,
        int a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6)
{
  __int64 v10; // rcx
  unsigned int v11; // esi
  unsigned __int8 v12; // bl
  int v14; // r8d
  unsigned int v15; // r13d
  unsigned int v16; // eax
  ULONG v17[4]; // [rsp+80h] [rbp-38h] BYREF

  v17[0] = 0;
  v10 = *(_QWORD *)(a6 + 8);
  v11 = 1;
  v12 = *(_BYTE *)(a6 + 17);
  if ( ((v12 >> 3) & ((*(_DWORD *)(v10 + 136) & 0x2000000) != 0)) != 0 )
  {
    *(_DWORD *)(v10 + 140) = -1071513340;
    return 0LL;
  }
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v10 + 8), *(_DWORD *)(a6 + 48), 0);
  LOBYTE(v14) = 1;
  IppInspectSkipNetworkLayerHeaders(
    a2 != 2 ? 0x29 : 0,
    *(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL),
    v14,
    0,
    0LL,
    0LL,
    0LL,
    (__int64)v17);
  v15 = v17[0];
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a6 + 8) + 8LL), v17[0], 0);
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a6 + 8) + 8LL), v15 + 8);
  if ( a2 == 2 )
  {
    v16 = WfpInspectReceiveControlShimV4(
            a3,
            a4,
            a5,
            *(_QWORD *)(a6 + 32),
            *(unsigned int **)(a6 + 24),
            *(unsigned int **)(a6 + 160),
            *(_QWORD *)(a6 + 56),
            *(_DWORD *)(a6 + 64),
            *(_BYTE *)(a6 + 152),
            *(_BYTE *)(a6 + 153),
            *(_QWORD *)(a6 + 8),
            v15,
            8u,
            *(_BYTE *)(a6 + 16) & 1,
            0,
            a1);
    goto LABEL_6;
  }
  if ( a2 == 23 )
  {
    v16 = WfpInspectReceiveControlShimV6(
            a3,
            a4,
            a5,
            *(_QWORD *)(a6 + 32),
            *(_QWORD *)(a6 + 24),
            *(_QWORD *)(a6 + 160),
            *(_QWORD *)(a6 + 56),
            *(_DWORD *)(a6 + 64),
            *(_BYTE *)(a6 + 152),
            *(_BYTE *)(a6 + 153),
            *(_QWORD *)(a6 + 8),
            v15,
            8,
            *(_BYTE *)(a6 + 16) & 1,
            0,
            a1);
LABEL_6:
    v11 = v16;
  }
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a6 + 8) + 8LL), v15 + 8, 0);
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a6 + 8) + 8LL), *(_DWORD *)(a6 + 48));
  if ( (v11 & 0xFFFFFFFD) == 0 )
    *(_BYTE *)(a6 + 17) = v12;
  if ( !v11 )
    *(_DWORD *)(*(_QWORD *)(a6 + 8) + 140LL) = -1071513340;
  return v11;
}
