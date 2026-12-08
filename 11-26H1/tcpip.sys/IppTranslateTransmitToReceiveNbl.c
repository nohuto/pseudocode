/*
 * XREFs of IppTranslateTransmitToReceiveNbl
 * Callers:
 *     IppFragmentPackets
 *     IppLoopbackEnqueue
 * Callees:
 *     Ipv4pFillPacketChecksum
 */

__int16 __fastcall IppTranslateTransmitToReceiveNbl(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v5; // rdx
  __int64 v6; // r10
  int v7; // r8d
  __int64 v8; // r8
  unsigned int v9; // ecx
  __int64 v10; // r10
  unsigned int v11; // r9d
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  _NET_BUFFER *i; // rbx

  v2 = *(_QWORD *)(a2 + 144);
  v5 = v2 >> 32;
  v6 = *(_QWORD *)(a2 + 320);
  if ( (v2 & 4) != 0 )
  {
    v7 = v2 & 0xFFFFFEF0 | 0x108;
  }
  else
  {
    if ( (v2 & 8) == 0 && !(_DWORD)v6 )
    {
      goto LABEL_11;
    }
    v7 = v2 & 0xFFFFFEE4 | 0x110;
  }
  *(_DWORD *)(a2 + 148) = v5;
  *(_DWORD *)(a2 + 144) = v7;
  if ( (_DWORD)v6 )
  {
    v8 = *(_QWORD *)(a2 + 8);
    v9 = (unsigned __int16)v6;
    v10 = ((unsigned int)v6 >> 20) & 0x3FF;
    v11 = *(_DWORD *)(v8 + 24) - v10;
    *(_WORD *)(a2 + 282) = v9;
    *(_QWORD *)(a2 + 320) = 0LL;
    v12 = (v11 + v9 - 9) / v9;
    v13 = v11;
    LOWORD(v13) = __ROR2__(v11, 8);
    *(_WORD *)(a2 + 280) = v12;
    NetioPhFillUInt16AtOffset(v13, (unsigned int)(v10 + 4), v8);
    v14 = *(_QWORD *)(a2 + 8);
    v15 = *(unsigned __int16 *)(v14 + 24);
    if ( (int *)a1 == &Ipv4Global )
    {
      v16 = 2LL;
    }
    else
    {
      LOWORD(v15) = v15 - *(_WORD *)(a1 + 40);
      v16 = 4LL;
    }
    LOWORD(v15) = __ROR2__(v15, 8);
    NetioPhFillUInt16AtOffset(v15, v16, v14);
  }
LABEL_11:
  v17 = *(_DWORD *)(a2 + 320);
  if ( !v17 )
  {
    v17 = *(_DWORD *)(a2 + 160);
    if ( !v17 && (int *)a1 == &Ipv4Global )
    {
      LOWORD(v17) = KfdAreAllIpv4InLayersEmpty(a1, v5);
      if ( !(_BYTE)v17 )
      {
        for ( i = *(_NET_BUFFER **)(a2 + 8); i; i = (_NET_BUFFER *)i->Link.Alignment )
        {
          LOWORD(v17) = Ipv4pFillPacketChecksum(i);
        }
      }
    }
  }
  return v17;
}
