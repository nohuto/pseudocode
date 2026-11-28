/*
 * XREFs of NtfsBuildCorruptionDesc_BadClusters @ 0x1400C94E8
 * Callers:
 *     NtfsAttachCorruption_BadClusters @ 0x1400C8BB4 (NtfsAttachCorruption_BadClusters.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x14027E0AC (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_BadClusters(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 a7,
        __int64 a8,
        int a9)
{
  __int64 v10; // rbp
  __int64 result; // rax
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx

  v10 = *a1;
  result = NtfsResizeCorruptionBuffer(a1, 2 * (unsigned int)a5 + 66);
  if ( (int)result >= 0 )
  {
    v14 = *a1;
    v15 = v10;
    if ( v14 == v10 )
      v14 = v10;
    else
      v15 = v14;
    *(_DWORD *)(v15 + 4) = 2 * a5 + 66;
    *(_DWORD *)(v14 + 24) = 5;
    *(_DWORD *)(v14 + 28) = 2 * a5 + 42;
    *(_QWORD *)(v14 + 32) = a3;
    *(_DWORD *)(v14 + 40) = a4;
    *(_BYTE *)(v14 + 44) = 0;
    *(_BYTE *)(v14 + 45) = a5;
    if ( a5 )
      memmove((void *)(v14 + 46), Src, 2LL * a5);
    v16 = *(unsigned __int8 *)(v14 + 45);
    *(_QWORD *)(v14 + 2 * v16 + 46) = a7;
    *(_QWORD *)(v14 + 2 * v16 + 54) = a8;
    *(_DWORD *)(v14 + 2 * v16 + 62) = a9;
    return 0LL;
  }
  return result;
}
