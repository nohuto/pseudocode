/*
 * XREFs of NtfsBuildCorruptionDesc_IndexOrder @ 0x1400C9A38
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x14027C908 (NtfsAttachCorruption_IndexOrder.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x14027E0AC (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexOrder(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src)
{
  __int64 v7; // rsi
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 v12; // rax

  v7 = *a1;
  result = NtfsResizeCorruptionBuffer(a1, 2 * (unsigned int)a5 + 46);
  if ( (int)result >= 0 )
  {
    v11 = *a1;
    v12 = v7;
    if ( *a1 == v7 )
      v11 = v7;
    else
      v12 = *a1;
    *(_DWORD *)(v12 + 4) = 2 * a5 + 46;
    *(_DWORD *)(v11 + 24) = 14;
    *(_DWORD *)(v11 + 28) = 2 * a5 + 22;
    *(_QWORD *)(v11 + 32) = a3;
    *(_DWORD *)(v11 + 40) = a4;
    *(_BYTE *)(v11 + 44) = 0;
    *(_BYTE *)(v11 + 45) = a5;
    if ( a5 )
      memmove((void *)(v11 + 46), Src, 2LL * a5);
    return 0LL;
  }
  return result;
}
