/*
 * XREFs of SegLibPvtUsoInitialize
 * Callers:
 *     SegLibCreateMultiNbNblUsoClone
 * Callees:
 *     RtlUShortAdd
 */

__int64 __fastcall SegLibPvtUsoInitialize(
        __int64 a1,
        PNET_BUFFER_LIST a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        char a7)
{
  PVOID v7; // r9
  NET_BUFFER *FirstNetBuffer; // rax
  NTSTATUS v9; // ecx
  int v10; // r9d
  __int64 v11; // r10
  __int64 v12; // r11
  unsigned int v14; // r8d
  unsigned int v15; // edx
  char v16; // r11
  unsigned __int16 v17; // ax

  LODWORD(v7) = a5;
  if ( !a5 )
  {
    v7 = a2->NetBufferListInfo[22];
    if ( !v7 )
    {
      return (unsigned int)-1071448043;
    }
  }
  FirstNetBuffer = a2->FirstNetBuffer;
  if ( !FirstNetBuffer )
  {
    return (unsigned int)-1071448043;
  }
  if ( FirstNetBuffer->Link.Alignment )
  {
    return (unsigned int)-1071448043;
  }
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 22) = a3;
  *(_WORD *)(a1 + 16) = ((unsigned int)v7 >> 20) & 0x3FF;
  if ( (unsigned __int64)(((unsigned int)v7 >> 20) & 0x3FF) + 8 > *(unsigned int *)(a2->Link.Region + 24) )
  {
    return (unsigned int)-1071448043;
  }
  v9 = RtlUShortAdd(((unsigned int)v7 >> 20) & 0x3FF, 8u, (USHORT *)(a1 + 18));
  if ( v9 < 0 )
  {
    return (unsigned int)v9;
  }
  v14 = v10 & 0xFFFFF;
  if ( (v10 & 0xFFFFF) == 0 )
  {
    return (unsigned int)-1071448043;
  }
  v15 = *(_DWORD *)(*(_QWORD *)(v12 + 8) + 24LL) - *(unsigned __int16 *)(v11 + 18);
  *(_DWORD *)v11 = v14;
  *(_DWORD *)(v11 + 4) = v15;
  if ( v14 > v15 )
  {
    return (unsigned int)-1071448043;
  }
  v16 = *(_BYTE *)(v11 + 23);
  *(_BYTE *)(v11 + 23) = v16 & 0xFB;
  v17 = *(unsigned __int8 *)(v11 + 22);
  if ( (unsigned __int16)(v17 + 20) < v17 )
  {
    return (unsigned int)-1073741675;
  }
  if ( (unsigned __int16)(v17 + 20) > *(_WORD *)(v11 + 16) )
  {
    return (unsigned int)-1071448043;
  }
  v9 = 0;
  *(_DWORD *)(v11 + 8) = 0;
  if ( v15 )
  {
    *(_DWORD *)(v11 + 8) = (v15 - 1) / v14;
  }
  *(_WORD *)(v11 + 12) = a6;
  *(_BYTE *)(v11 + 23) = (((v10 < 0) | v16 & 0xFA) ^ (((v10 < 0) | v16 & 0xFA) ^ (8 * a7)) & 8) & 0xFD;
  return (unsigned int)v9;
}
