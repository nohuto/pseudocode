/*
 * XREFs of IppSegmentUroNbl @ 0x140074C8C
 * Callers:
 *     IpNlpSegmentUro @ 0x1400750A0 (IpNlpSegmentUro.c)
 *     IppSegmentUroForwardNbl @ 0x1401918A4 (IppSegmentUroForwardNbl.c)
 * Callees:
 *     SegLibCreateMultiNbNblUsoClone @ 0x140073450 (SegLibCreateMultiNbNblUsoClone.c)
 */

__int64 __fastcall IppSegmentUroNbl(__int64 a1, char a2, char a3, ULONG a4)
{
  struct _NET_BUFFER *v4; // rsi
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
  int v19; // [rsp+28h] [rbp-51h]
  int v20; // [rsp+30h] [rbp-49h]
  int v21; // [rsp+38h] [rbp-41h]
  __int64 v22; // [rsp+60h] [rbp-19h] BYREF
  __int64 v23[2]; // [rsp+68h] [rbp-11h] BYREF
  __int128 v24; // [rsp+78h] [rbp-1h]
  __int64 v25; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int16 v26; // [rsp+E8h] [rbp+6Fh]
  __int16 v27; // [rsp+F0h] [rbp+77h]
  ULONG v28; // [rsp+F8h] [rbp+7Fh]

  v28 = a4;
  v4 = *(struct _NET_BUFFER **)(a1 + 8);
  v22 = 0LL;
  LODWORD(v25) = 0;
  v26 = *(_WORD *)(a1 + 282);
  v5 = *(_WORD *)(a1 + 280);
  *(_DWORD *)(a1 + 280) = 0;
  v27 = v5;
  v9 = a2 != 0 ? 20 : 40;
  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  DataBuffer = NdisGetDataBuffer(v4, v9, 0LL, 1u, 0);
  NdisAdvanceNetBufferDataStart(v4, v9, 0, 0LL);
  v11 = NdisGetDataBuffer(v4, 8u, 0LL, 1u, 0);
  NdisRetreatNetBufferDataStart(v4, v9, 0, 0LL);
  v13 = v26;
  v14 = 0;
  v15 = (v9 << 20) | v26;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_DWORD *)(a1 + 320) = v15;
  v16 = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0LL;
  if ( a2 )
  {
    DataBuffer[1] = 0;
    DataBuffer[5] = 0;
    if ( DataBuffer != (_WORD *)-12LL )
      v14 = NetioPhComputePseudoHeaderChecksum(DataBuffer + 6, DataBuffer + 8, 4LL, 0LL, 17);
    v11[3] = v14 + HIWORD(v14) + ((unsigned int)((unsigned __int16)v14 + HIWORD(v14)) >> 16);
    *(_DWORD *)(a1 + 320) &= ~0x80000000;
  }
  else
  {
    DataBuffer[2] = 0;
    if ( DataBuffer != (_WORD *)-8LL )
      v14 = NetioPhComputePseudoHeaderChecksum(DataBuffer + 4, DataBuffer + 12, 16LL, 0LL, 17);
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
    BYTE11(v24) = 1;
    BYTE10(v24) = a2 == 0;
    LOWORD(v23[0]) = 2;
    WORD4(v24) = (v17 >> 20) & 0x3FF;
  }
  if ( (int)SegLibCreateMultiNbNblUsoClone(
              (__int64)&IppSegLibContext,
              (struct _NET_BUFFER_LIST *)a1,
              v12,
              0,
              (__int16 *)v23,
              v19,
              v20,
              v21,
              v28,
              (__int64)&v22,
              (__int64)&v25) >= 0 )
    NetioInitializeNetBufferListContextPrimitive(v22, a1, IppSegmentedNblCompletionRoutine, (unsigned int)v25);
  *(_WORD *)(a1 + 280) = v27;
  result = v22;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_WORD *)(a1 + 282) = v13;
  *(_QWORD *)(a1 + 144) = v16;
  return result;
}
