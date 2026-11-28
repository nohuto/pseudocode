/*
 * XREFs of IppTranslateTransmitToReceiveNbl @ 0x14006CDF0
 * Callers:
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x1400762D0 (IppLoopbackEnqueue.c)
 * Callees:
 *     Ipv4pFillPacketChecksum @ 0x1400DB6D0 (Ipv4pFillPacketChecksum.c)
 */

__int64 __fastcall IppTranslateTransmitToReceiveNbl(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v5; // rdx
  __int64 v6; // r10
  int v7; // r8d
  unsigned int v8; // r9d
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 result; // rax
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
      goto LABEL_11;
    v7 = v2 & 0xFFFFFEE4 | 0x110;
  }
  *(_DWORD *)(a2 + 148) = v5;
  *(_DWORD *)(a2 + 144) = v7;
  if ( (_DWORD)v6 )
  {
    v8 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL) - (((unsigned int)v6 >> 20) & 0x3FF);
    *(_WORD *)(a2 + 282) = v6;
    *(_QWORD *)(a2 + 320) = 0LL;
    v9 = v8;
    LOWORD(v9) = __ROR2__(v8, 8);
    *(_WORD *)(a2 + 280) = (v8 + (unsigned __int16)v6 - 9) / (unsigned __int16)v6;
    NetioPhFillUInt16AtOffset(v9, (((unsigned int)v6 >> 20) & 0x3FF) + 4);
    v10 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 24LL);
    if ( (int *)a1 == &Ipv4Global )
    {
      v11 = 2LL;
    }
    else
    {
      LOWORD(v10) = v10 - *(_WORD *)(a1 + 40);
      v11 = 4LL;
    }
    LOWORD(v10) = __ROR2__(v10, 8);
    NetioPhFillUInt16AtOffset(v10, v11);
  }
LABEL_11:
  result = *(unsigned int *)(a2 + 320);
  if ( !*(_DWORD *)(a2 + 320) )
  {
    result = *(unsigned int *)(a2 + 160);
    if ( !*(_DWORD *)(a2 + 160) && (int *)a1 == &Ipv4Global )
    {
      result = KfdAreAllIpv4InLayersEmpty(a1, v5);
      if ( !(_BYTE)result )
      {
        for ( i = *(_QWORD **)(a2 + 8); i; i = (_QWORD *)*i )
          result = Ipv4pFillPacketChecksum(i);
      }
    }
  }
  return result;
}
