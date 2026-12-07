/*
 * XREFs of IppSegmentRscForwardNbl
 * Callers:
 *     IppIpsL3ForwardNbl
 *     IppIpsSegmentNblIfCoalesced
 * Callees:
 *     IppChecksumDatagram
 *     SegLibCreateMultiNbNblClone
 */

__int64 __fastcall IppSegmentRscForwardNbl(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  _NET_BUFFER *v4; // r14
  ULONG v6; // ebp
  int *v7; // r12
  _WORD *DataBuffer; // rbx
  _WORD *v9; // r15
  unsigned int v10; // r13d
  ULONG v11; // ecx
  char v12; // al
  bool v13; // r15
  unsigned int CurrentMdlOffset; // edx
  unsigned int v15; // eax
  __int64 v16; // r8
  __int16 v17; // ax
  unsigned int v18; // eax
  bool v20; // zf
  char v21; // r14
  __int64 v22; // rbx
  char v23; // al
  unsigned int v24; // edx
  __int64 AlignOffset; // [rsp+20h] [rbp-88h]
  int v26; // [rsp+28h] [rbp-80h]
  int v27; // [rsp+30h] [rbp-78h]
  int v28; // [rsp+38h] [rbp-70h]
  unsigned __int16 v29; // [rsp+B0h] [rbp+8h]
  __int64 v30; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v31; // [rsp+C0h] [rbp+18h] BYREF
  _WORD *v32; // [rsp+C8h] [rbp+20h]

  LODWORD(v31) = a3;
  v3 = a1;
  v4 = *(_NET_BUFFER **)(a1 + 8);
  v6 = 20;
  v7 = *(int **)(*(_QWORD *)a2 + 40LL);
  if ( v7 != &Ipv4Global )
  {
    v6 = 40;
  }
  v29 = *(_WORD *)(a1 + 320);
  *(_QWORD *)(a1 + 320) = 0LL;
  DataBuffer = NdisGetDataBuffer(v4, v6, 0LL, 1u, 0);
  NdisAdvanceNetBufferDataStart(v4, v6, 0, 0LL);
  v32 = NdisGetDataBuffer(v4, 0x14u, 0LL, 1u, 0);
  v9 = v32;
  NdisRetreatNetBufferDataStart(v4, v6, 0, 0LL);
  v10 = 4 * (*((unsigned __int8 *)v9 + 12) >> 4);
  v11 = v4->DataLength - v10 - v6;
  v12 = *(_BYTE *)(a2 + 394) & 0x10;
  LODWORD(v30) = v11;
  v13 = v12 != 0;
  if ( v7 == &Ipv4Global )
  {
    if ( !v12
      || !*(_DWORD *)(a2 + 840)
      || (unsigned int)v29 < *(_DWORD *)(a2 + 848)
      || v11 > *(_DWORD *)(a2 + 844)
      || (CurrentMdlOffset = v4->CurrentMdlOffset, CurrentMdlOffset < **(unsigned __int8 **)(a2 + 48))
      || *(_DWORD *)(v4->Link.Region + 40) - CurrentMdlOffset < v6 + v10 )
    {
      v13 = 0;
    }
    v15 = 0;
    DataBuffer[1] = 0;
    DataBuffer[5] = 0;
    if ( DataBuffer != (_WORD *)-12LL )
    {
      LODWORD(AlignOffset) = 6;
      v15 = NetioPhComputePseudoHeaderChecksum(
              (__int64)(DataBuffer + 6),
              (__int64)(DataBuffer + 8),
              4LL,
              0LL,
              AlignOffset);
    }
    v16 = 0x40000000LL;
    v17 = v15 + HIWORD(v15) + ((unsigned int)((unsigned __int16)v15 + HIWORD(v15)) >> 16);
  }
  else
  {
    if ( !v12
      || !*(_DWORD *)(a2 + 852)
      || (unsigned int)v29 < *(_DWORD *)(a2 + 860)
      || v11 > *(_DWORD *)(a2 + 856)
      || (v24 = v4->CurrentMdlOffset, v24 < **(unsigned __int8 **)(a2 + 48))
      || *(_DWORD *)(v4->Link.Region + 40) - v24 < v6 + v10 )
    {
      v13 = 0;
    }
    DataBuffer[2] = 0;
    v17 = IppChecksumDatagram(0LL, 0, (__int64)(DataBuffer + 4), (__int64)(DataBuffer + 12), 0x10u, 6, 0);
    v16 = 3221225472LL;
  }
  v32[8] = v17;
  *(_QWORD *)(v3 + 160) = 0LL;
  v18 = ((unsigned int)v29 + (_DWORD)v30 - 1) / v29;
  if ( v18 >= (_DWORD)v31 - v10 - v6 )
  {
    v18 = v31 - v10 - v6;
  }
  *(_DWORD *)(v3 + 160) = v16 | (v6 << 20) | v18 & 0xFFFFF;
  *(_QWORD *)(v3 + 144) = 0LL;
  LODWORD(v16) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( v13 )
  {
    ++*((_QWORD *)TcpipGlobalCounters + 40 * v16 + 17);
  }
  else
  {
    v20 = (*(_BYTE *)(a2 + 394) & 0x10) == 0;
    v30 = 0LL;
    LODWORD(v31) = 0;
    if ( v20
      || (v23 = *(_BYTE *)(a2 + 128), (v23 & 8) == 0)
      || v10 > 0x14 && (v23 & 0x10) == 0
      || (v21 = 1, v7 == &Ipv4Global) && (v23 & 1) == 0 )
    {
      *(_DWORD *)(v3 + 144) = (v6 << 16) | (5 - (&Ipv4Global != v7)) | (2 * (v7 != &Ipv4Global)) | (16
                                                                                                  * (v7 == &Ipv4Global));
      v21 = 0;
    }
    v22 = 320 * v16;
    if ( (int)SegLibCreateMultiNbNblClone(
                (__int64)&IppSegLibContext,
                v3,
                v16,
                0,
                0LL,
                v26,
                v27,
                v28,
                **(unsigned __int8 **)(a2 + 48),
                (__int64)&v30,
                (__int64)&v31) < 0 )
    {
      *(_WORD *)(v3 + 320) = v29;
      v3 = 0LL;
      ++*(_QWORD *)((char *)TcpipGlobalCounters + v22 + 160);
    }
    else
    {
      if ( v21 )
      {
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v22 + 144);
      }
      else
      {
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v22 + 152);
      }
      NetioInitializeNetBufferListContextPrimitive(
        v30,
        v3,
        (__int64)IppSegmentedNblCompletionRoutine,
        (unsigned int)v31);
      NetioDereferenceNetBufferList(v3, 0LL);
      return v30;
    }
  }
  return v3;
}
