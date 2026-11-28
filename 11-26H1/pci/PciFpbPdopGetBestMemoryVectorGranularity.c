/*
 * XREFs of PciFpbPdopGetBestMemoryVectorGranularity @ 0x140081330
 * Callers:
 *     PciFpbPdoInitializeNode @ 0x1400A778C (PciFpbPdoInitializeNode.c)
 * Callees:
 *     PciFpbPdopVectorSizeEncodingToVecotSizeInBits @ 0x140020F64 (PciFpbPdopVectorSizeEncodingToVecotSizeInBits.c)
 *     PciFpbPdopGetNextSupportedMemoryVectorGranularityInBytes @ 0x1400337D8 (PciFpbPdopGetNextSupportedMemoryVectorGranularityInBytes.c)
 *     PciFpbPdopMemoryVectorGranularityInBytesToEncoding @ 0x140033914 (PciFpbPdopMemoryVectorGranularityInBytesToEncoding.c)
 */

__int64 __fastcall PciFpbPdopGetBestMemoryVectorGranularity(char a1, __int64 a2, _DWORD *a3)
{
  unsigned int v5; // ecx
  __int64 v6; // r8
  char v7; // r9
  unsigned int v8; // r10d
  __int64 v9; // rax
  unsigned int v10; // eax
  unsigned __int64 v11; // r10
  __int64 v12; // rcx
  unsigned __int64 NextSupportedMemoryVectorGranularityInBytes; // rax

  v5 = *(_DWORD *)(a2 + 20);
  if ( a1 )
  {
    v8 = PciFpbPdopVectorSizeEncodingToVecotSizeInBits(HIWORD(v5) & 7, 0LL);
    if ( !v8 )
      return 3221225473LL;
    v9 = *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v6 + 8) + 8LL) + 1092LL) / v8 + 1LL;
    if ( !(*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v6 + 8) + 8LL) + 1092LL) % v8) )
      v9 = *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v6 + 8) + 8LL) + 1092LL) / v8;
  }
  else
  {
    v10 = PciFpbPdopVectorSizeEncodingToVecotSizeInBits(HIBYTE(v5) & 7, 0LL);
    v11 = v10;
    if ( !v10 )
      return 3221225473LL;
    v12 = *(_QWORD *)(v6 + 8);
    v9 = *(_QWORD *)(**(_QWORD **)(v12 + 8) + 1104LL) / (unsigned __int64)v10;
    if ( *(_QWORD *)(**(_QWORD **)(v12 + 8) + 1104LL) % v11 )
      ++v9;
  }
  NextSupportedMemoryVectorGranularityInBytes = PciFpbPdopGetNextSupportedMemoryVectorGranularityInBytes(v7, v9, v6);
  if ( NextSupportedMemoryVectorGranularityInBytes )
    return PciFpbPdopMemoryVectorGranularityInBytesToEncoding(NextSupportedMemoryVectorGranularityInBytes, a3);
  return 3221225473LL;
}
