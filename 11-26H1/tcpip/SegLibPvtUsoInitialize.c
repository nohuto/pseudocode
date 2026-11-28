/*
 * XREFs of SegLibPvtUsoInitialize @ 0x140074A98
 * Callers:
 *     SegLibCreateMultiNbNblUsoClone @ 0x140073450 (SegLibCreateMultiNbNblUsoClone.c)
 * Callees:
 *     RtlUShortAdd @ 0x140075070 (RtlUShortAdd.c)
 */

__int64 __fastcall SegLibPvtUsoInitialize(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5, __int16 a6, char a7)
{
  __int64 v7; // r9
  _QWORD *v8; // rax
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
    v7 = *(_QWORD *)(a2 + 320);
    if ( !v7 )
      return (unsigned int)-1071448043;
  }
  v8 = *(_QWORD **)(a2 + 8);
  if ( !v8 )
    return (unsigned int)-1071448043;
  if ( *v8 )
    return (unsigned int)-1071448043;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 22) = a3;
  *(_WORD *)(a1 + 16) = ((unsigned int)v7 >> 20) & 0x3FF;
  if ( (unsigned __int64)(((unsigned int)v7 >> 20) & 0x3FF) + 8 > *(unsigned int *)(*(_QWORD *)(a2 + 8) + 24LL) )
    return (unsigned int)-1071448043;
  v9 = RtlUShortAdd(((unsigned int)v7 >> 20) & 0x3FF, 8u, (USHORT *)(a1 + 18));
  if ( v9 < 0 )
    return (unsigned int)v9;
  v14 = v10 & 0xFFFFF;
  if ( (v10 & 0xFFFFF) == 0 )
    return (unsigned int)-1071448043;
  v15 = *(_DWORD *)(*(_QWORD *)(v12 + 8) + 24LL) - *(unsigned __int16 *)(v11 + 18);
  *(_DWORD *)v11 = v14;
  *(_DWORD *)(v11 + 4) = v15;
  if ( v14 > v15 )
    return (unsigned int)-1071448043;
  v16 = *(_BYTE *)(v11 + 23);
  *(_BYTE *)(v11 + 23) = v16 & 0xFB;
  v17 = *(unsigned __int8 *)(v11 + 22);
  if ( (unsigned __int16)(v17 + 20) < v17 )
    return (unsigned int)-1073741675;
  if ( (unsigned __int16)(v17 + 20) > *(_WORD *)(v11 + 16) )
    return (unsigned int)-1071448043;
  v9 = 0;
  *(_DWORD *)(v11 + 8) = 0;
  if ( v15 )
    *(_DWORD *)(v11 + 8) = (v15 - 1) / v14;
  *(_WORD *)(v11 + 12) = a6;
  *(_BYTE *)(v11 + 23) = (((v10 < 0) | v16 & 0xFA) ^ (((v10 < 0) | v16 & 0xFA) ^ (8 * a7)) & 8) & 0xFD;
  return (unsigned int)v9;
}
