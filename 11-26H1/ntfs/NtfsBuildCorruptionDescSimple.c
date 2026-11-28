/*
 * XREFs of NtfsBuildCorruptionDescSimple @ 0x1400B980C
 * Callers:
 *     NtfsBuildCorruptionSimple @ 0x1400B9E4C (NtfsBuildCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x14027E0AC (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDescSimple(__int64 *a1, unsigned int a2, __int64 a3, unsigned int a4, void *Src)
{
  size_t v5; // rdi
  __int16 v6; // bp
  unsigned int v8; // r8d
  __int64 v9; // r14
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 v12; // rax

  v5 = a4;
  v6 = a2;
  if ( a2 > 0x13 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 4329083;
      goto LABEL_15;
    }
    return 3221225485LL;
  }
  if ( a4 && !Src )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 4329089;
LABEL_15:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v9 = *a1;
  result = NtfsResizeCorruptionBuffer(a1, a4 + 32);
  if ( (int)result >= 0 )
  {
    v11 = *a1;
    v12 = v9;
    if ( *a1 == v9 )
      v11 = v9;
    else
      v12 = *a1;
    *(_DWORD *)(v12 + 4) = v5 + 32;
    *(_WORD *)(v11 + 24) = v6;
    *(_WORD *)(v11 + 26) = 0;
    *(_DWORD *)(v11 + 28) = v5 + 8;
    if ( (_DWORD)v5 )
      memmove((void *)(v11 + 32), Src, v5);
    return 0LL;
  }
  return result;
}
