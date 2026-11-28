/*
 * XREFs of NtfsBuildCorruptionDesc_IndexOffset @ 0x1400C994C
 * Callers:
 *     NtfsAttachCorruption_IndexOffset @ 0x14026E128 (NtfsAttachCorruption_IndexOffset.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x14027E0AC (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexOffset(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 a7,
        int a8,
        int a9,
        int a10)
{
  __int64 v11; // rbp
  __int64 result; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rcx

  v11 = *a1;
  result = NtfsResizeCorruptionBuffer(a1, 2 * (unsigned int)a5 + 70);
  if ( (int)result >= 0 )
  {
    v15 = *a1;
    v16 = v11;
    if ( v15 == v11 )
      v15 = v11;
    else
      v16 = v15;
    *(_DWORD *)(v16 + 4) = 2 * a5 + 70;
    *(_DWORD *)(v15 + 24) = 12;
    *(_DWORD *)(v15 + 28) = 2 * a5 + 46;
    *(_QWORD *)(v15 + 32) = a3;
    *(_DWORD *)(v15 + 40) = a4;
    *(_BYTE *)(v15 + 44) = 0;
    *(_BYTE *)(v15 + 45) = a5;
    if ( a5 )
      memmove((void *)(v15 + 46), Src, 2LL * a5);
    v17 = *(unsigned __int8 *)(v15 + 45);
    *(_QWORD *)(v15 + 2 * v17 + 46) = a7;
    *(_DWORD *)(v15 + 2 * v17 + 62) = a9;
    *(_QWORD *)(v15 + 2 * v17 + 54) = -1LL;
    *(_DWORD *)(v15 + 2LL * *(unsigned __int8 *)(v15 + 45) + 66) = a10;
    return 0LL;
  }
  return result;
}
