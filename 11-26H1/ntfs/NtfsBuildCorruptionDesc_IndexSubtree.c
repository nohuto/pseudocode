/*
 * XREFs of NtfsBuildCorruptionDesc_IndexSubtree @ 0x1400C9BC4
 * Callers:
 *     NtfsAttachCorruption_IndexSubtree @ 0x14026E32C (NtfsAttachCorruption_IndexSubtree.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x14027E0AC (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexSubtree(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        unsigned __int16 a7,
        void *a8)
{
  __int64 v10; // r14
  int v12; // r15d
  __int64 result; // rax
  __int64 v14; // rdi
  __int64 v15; // rax

  v10 = *a1;
  v12 = a7 + 2 * (a5 + 12);
  result = NtfsResizeCorruptionBuffer(a1, (unsigned int)(v12 + 24));
  if ( (int)result >= 0 )
  {
    v14 = *a1;
    v15 = v10;
    if ( v14 == v10 )
      v14 = v10;
    else
      v15 = v14;
    *(_DWORD *)(v15 + 4) = v12 + 24;
    *(_DWORD *)(v14 + 24) = 11;
    *(_DWORD *)(v14 + 28) = v12;
    *(_QWORD *)(v14 + 32) = a3;
    *(_DWORD *)(v14 + 40) = a4;
    *(_BYTE *)(v14 + 44) = 0;
    *(_BYTE *)(v14 + 45) = a5;
    if ( a5 )
      memmove((void *)(v14 + 46), Src, 2LL * a5);
    *(_WORD *)(v14 + 2LL * *(unsigned __int8 *)(v14 + 45) + 46) = a7;
    if ( a7 )
      memmove((void *)(v14 + 2 * (*(unsigned __int8 *)(v14 + 45) + 24LL)), a8, a7);
    return 0LL;
  }
  return result;
}
