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
  unsigned int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  _QWORD *i; // rbx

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
    v9 = *(_DWORD *)(v8 + 24) - (((unsigned int)v6 >> 20) & 0x3FF);
    *(_WORD *)(a2 + 282) = v6;
    *(_QWORD *)(a2 + 320) = 0LL;
    v10 = v9;
    LOWORD(v10) = __ROR2__(v9, 8);
    *(_WORD *)(a2 + 280) = (v9 + (unsigned __int16)v6 - 9) / (unsigned __int16)v6;
    NetioPhFillUInt16AtOffset(v10, (((unsigned int)v6 >> 20) & 0x3FF) + 4, v8);
    v11 = *(_QWORD *)(a2 + 8);
    v12 = *(unsigned __int16 *)(v11 + 24);
    if ( (int *)a1 == &Ipv4Global )
    {
      v13 = 2LL;
    }
    else
    {
      LOWORD(v12) = v12 - *(_WORD *)(a1 + 40);
      v13 = 4LL;
    }
    LOWORD(v12) = __ROR2__(v12, 8);
    NetioPhFillUInt16AtOffset(v12, v13, v11);
  }
LABEL_11:
  v14 = *(_DWORD *)(a2 + 320);
  if ( !v14 )
  {
    v14 = *(_DWORD *)(a2 + 160);
    if ( !v14 && (int *)a1 == &Ipv4Global )
    {
      LOWORD(v14) = KfdAreAllIpv4InLayersEmpty(a1, v5);
      if ( !(_BYTE)v14 )
      {
        for ( i = *(_QWORD **)(a2 + 8); i; i = (_QWORD *)*i )
        {
          LOWORD(v14) = Ipv4pFillPacketChecksum((__int64)i);
        }
      }
    }
  }
  return v14;
}
