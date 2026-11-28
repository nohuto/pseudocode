/*
 * XREFs of NtfsBuildCorruptionDesc_IndexSort @ 0x1400C9AF0
 * Callers:
 *     NtfsAttachCorruption_IndexSort @ 0x1400C8FD0 (NtfsAttachCorruption_IndexSort.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x14027E0AC (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexSort(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 a7,
        int a8)
{
  __int64 v9; // rbp
  __int64 result; // rax
  __int64 v13; // rdi
  __int64 v14; // rax

  v9 = *a1;
  result = NtfsResizeCorruptionBuffer(a1, 2 * (unsigned int)a5 + 58);
  if ( (int)result >= 0 )
  {
    v13 = *a1;
    v14 = v9;
    if ( v13 == v9 )
      v13 = v9;
    else
      v14 = v13;
    *(_DWORD *)(v14 + 4) = 2 * a5 + 58;
    *(_DWORD *)(v13 + 24) = 18;
    *(_DWORD *)(v13 + 28) = 2 * a5 + 34;
    *(_QWORD *)(v13 + 32) = a3;
    *(_DWORD *)(v13 + 40) = a4;
    *(_BYTE *)(v13 + 44) = 0;
    *(_BYTE *)(v13 + 45) = a5;
    if ( a5 )
      memmove((void *)(v13 + 46), Src, 2LL * a5);
    *(_QWORD *)(v13 + 2LL * *(unsigned __int8 *)(v13 + 45) + 46) = a7;
    *(_DWORD *)(v13 + 2LL * *(unsigned __int8 *)(v13 + 45) + 54) = a8;
    return 0LL;
  }
  return result;
}
