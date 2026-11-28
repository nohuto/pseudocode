/*
 * XREFs of NtfsBuildCorruptionDesc_IndexCycle @ 0x1400C9770
 * Callers:
 *     NtfsAttachCorruption_IndexCycle @ 0x1400C8DCC (NtfsAttachCorruption_IndexCycle.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x14027E0AC (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexCycle(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        unsigned int a7,
        void *a8)
{
  __int64 v10; // r14
  int v12; // eax
  int v13; // r15d
  unsigned int v14; // r12d
  __int64 result; // rax
  __int64 v16; // rdi
  __int64 v17; // rax

  v10 = *a1;
  v12 = a5 + 4 * a7;
  v13 = 2 * v12 + 26;
  v14 = 2 * v12 + 50;
  result = NtfsResizeCorruptionBuffer(a1, v14);
  if ( (int)result >= 0 )
  {
    v16 = *a1;
    v17 = v10;
    if ( v16 == v10 )
      v16 = v10;
    else
      v17 = v16;
    *(_DWORD *)(v17 + 4) = v14;
    *(_DWORD *)(v16 + 24) = 19;
    *(_DWORD *)(v16 + 28) = v13;
    *(_QWORD *)(v16 + 32) = a3;
    *(_DWORD *)(v16 + 40) = a4;
    *(_BYTE *)(v16 + 44) = 0;
    *(_BYTE *)(v16 + 45) = a5;
    if ( a5 )
      memmove((void *)(v16 + 46), Src, 2LL * a5);
    *(_DWORD *)(v16 + 2LL * *(unsigned __int8 *)(v16 + 45) + 46) = a7;
    if ( a7 )
      memmove((void *)(v16 + 2 * (*(unsigned __int8 *)(v16 + 45) + 25LL)), a8, 8LL * a7);
    return 0LL;
  }
  return result;
}
