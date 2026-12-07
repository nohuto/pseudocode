/*
 * XREFs of IppSegmentUroNbl
 * Callers:
 *     IpNlpSegmentUro
 *     IppSegmentUroForwardNbl
 * Callees:
 *     SegLibCreateMultiNbNblUsoClone
 */

__int64 __fastcall IppSegmentUroNbl(__int64 a1, char a2, char a3, ULONG a4)
{
  _NET_BUFFER *v4; // rsi
  __int16 v5; // ax
  ULONG v9; // edi
  _WORD *DataBuffer; // rbx
  _WORD *v11; // r13
  __int64 v12; // r8
  unsigned __int16 v13; // si
  unsigned int v14; // eax
  int v15; // ecx
  __int64 v16; // rdi
  unsigned int v17; // eax
  __int64 result; // rax
  __int64 AlignOffset; // [rsp+20h] [rbp-59h]
  int v20; // [rsp+28h] [rbp-51h]
  int v21; // [rsp+30h] [rbp-49h]
  int v22; // [rsp+38h] [rbp-41h]
  __int64 v23; // [rsp+60h] [rbp-19h] BYREF
  __int64 v24[2]; // [rsp+68h] [rbp-11h] BYREF
  __int128 v25; // [rsp+78h] [rbp-1h]
  __int64 v26; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int16 v27; // [rsp+E8h] [rbp+6Fh]
  __int16 v28; // [rsp+F0h] [rbp+77h]
  ULONG v29; // [rsp+F8h] [rbp+7Fh]

  v29 = a4;
  v4 = *(_NET_BUFFER **)(a1 + 8);
  v23 = 0LL;
  LODWORD(v26) = 0;
  v27 = *(_WORD *)(a1 + 282);
  v5 = *(_WORD *)(a1 + 280);
  *(_DWORD *)(a1 + 280) = 0;
  v28 = v5;
  v9 = a2 != 0 ? 20 : 40;
  *(_OWORD *)v24 = 0LL;
  v25 = 0LL;
  DataBuffer = NdisGetDataBuffer(v4, v9, 0LL, 1u, 0);
  NdisAdvanceNetBufferDataStart(v4, v9, 0, 0LL);
  v11 = NdisGetDataBuffer(v4, 8u, 0LL, 1u, 0);
  NdisRetreatNetBufferDataStart(v4, v9, 0, 0LL);
  v13 = v27;
  v14 = 0;
  v15 = (v9 << 20) | v27;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_DWORD *)(a1 + 320) = v15;
  v16 = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0LL;
  if ( a2 )
  {
    DataBuffer[1] = 0;
    DataBuffer[5] = 0;
    if ( DataBuffer != (_WORD *)-12LL )
    {
      LODWORD(AlignOffset) = 17;
      v14 = NetioPhComputePseudoHeaderChecksum(
              (__int64)(DataBuffer + 6),
              (__int64)(DataBuffer + 8),
              4LL,
              0LL,
              AlignOffset);
    }
    v11[3] = v14 + HIWORD(v14) + ((unsigned int)((unsigned __int16)v14 + HIWORD(v14)) >> 16);
    *(_DWORD *)(a1 + 320) &= ~0x80000000;
  }
  else
  {
    DataBuffer[2] = 0;
    if ( DataBuffer != (_WORD *)-8LL )
    {
      LODWORD(AlignOffset) = 17;
      v14 = NetioPhComputePseudoHeaderChecksum(
              (__int64)(DataBuffer + 4),
              (__int64)(DataBuffer + 12),
              16LL,
              0LL,
              AlignOffset);
    }
    v11[3] = v14 + HIWORD(v14) + ((unsigned int)((unsigned __int16)v14 + HIWORD(v14)) >> 16);
    *(_DWORD *)(a1 + 320) |= 0x80000000;
  }
  v17 = *(_DWORD *)(a1 + 320);
  if ( a3 )
  {
    v12 = 4294967294LL;
    *(_DWORD *)(a1 + 144) = (a2 != 0) | *(_DWORD *)(a1 + 144) & 0xFFFFFFEC | (a2 != 0 ? 8 : 10) & 0xFFFFFFEF | (a2 != 0 ? 0x10 : 0);
  }
  else
  {
    BYTE11(v25) = 1;
    BYTE10(v25) = a2 == 0;
    LOWORD(v24[0]) = 2;
    WORD4(v25) = (v17 >> 20) & 0x3FF;
  }
  if ( (int)SegLibCreateMultiNbNblUsoClone(
              (__int64)&IppSegLibContext,
              (_NET_BUFFER_LIST *)a1,
              v12,
              0,
              (__int16 *)v24,
              v20,
              v21,
              v22,
              v29,
              (__int64)&v23,
              (__int64)&v26) >= 0 )
  {
    NetioInitializeNetBufferListContextPrimitive(v23, a1, (__int64)IppSegmentedNblCompletionRoutine, (unsigned int)v26);
  }
  *(_WORD *)(a1 + 280) = v28;
  result = v23;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_WORD *)(a1 + 282) = v13;
  *(_QWORD *)(a1 + 144) = v16;
  return result;
}
