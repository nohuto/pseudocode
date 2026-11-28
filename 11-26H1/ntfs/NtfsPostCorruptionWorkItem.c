/*
 * XREFs of NtfsPostCorruptionWorkItem @ 0x1400CAC90
 * Callers:
 *     NtfsDecideCorruption @ 0x1400BA7C0 (NtfsDecideCorruption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeCorruptionReference @ 0x1400B95F0 (NtfsInitializeCorruptionReference.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400BAB94 (NtfsUninitializeCorruptionReference.c)
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsPostCorruptionWorkItem(__int64 a1, int a2, __int64 a3, int a4, int a5, int a6)
{
  int v9; // edi
  __int64 v10; // rbx
  _OWORD *PoolWithTag; // rax
  _OWORD *v12; // rsi

  v9 = 0;
  v10 = MEMORY[0xFFFFF78000000014];
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x30uLL, 0x6346744Eu);
  v12 = PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    if ( a3
      && (v9 = NtfsInitializeCorruptionReference(
                 (__int64)PoolWithTag,
                 *(_DWORD **)a3,
                 *(_DWORD *)(a3 + 8),
                 *(_DWORD *)(a3 + 12),
                 (*(_DWORD *)(a3 + 8) & 2) == 0),
          v9 < 0) )
    {
      ExFreePoolWithTag(v12, 0);
    }
    else
    {
      *((_DWORD *)v12 + 4) = a2;
      *((_DWORD *)v12 + 5) = a4;
      *((_DWORD *)v12 + 6) = a5;
      *((_QWORD *)v12 + 4) = v10;
      *((_DWORD *)v12 + 10) = a6;
      NtfsPostSpecial(a1, *(_QWORD *)(a1 + 104), (unsigned int)NtfsCorruptionWorker, (_DWORD)v12, 18);
      if ( a3 )
        *(_OWORD *)a3 = 0LL;
    }
    return (unsigned int)v9;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x422BE0u);
    return 3221225626LL;
  }
}
