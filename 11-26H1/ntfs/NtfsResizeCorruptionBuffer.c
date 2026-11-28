/*
 * XREFs of NtfsResizeCorruptionBuffer @ 0x14027E0AC
 * Callers:
 *     NtfsBuildCorruptionDescSimple @ 0x1400B980C (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1400BB7E4 (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1400C94E8 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1400C95C4 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1400C96B8 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1400C9770 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1400C9864 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1400C994C (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1400C9A38 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1400C9AF0 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1400C9BC4 (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140262204 (NtfsBuildCorruptionCtx_CallStack.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

__int64 __fastcall NtfsResizeCorruptionBuffer(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // r8d
  SIZE_T v6; // rsi
  PVOID PoolWithTag; // rax
  PVOID v8; // rdi
  int v9; // eax

  if ( *(_DWORD *)(a1 + 12) < a2 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 4) != 0 )
    {
      v3 = -1073741789;
      if ( !NtfsStatusDebugFlags )
        return v3;
      v4 = 4328846;
LABEL_5:
      NtfsStatusTraceAndDebugInternal(0LL, v3, v4);
      return v3;
    }
    v6 = (a2 + 1023) & 0xFFFFFC00;
    PoolWithTag = ExAllocatePoolWithTag(PoolType, v6, 0x6346744Eu);
    v8 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v3 = -1073741670;
      if ( !NtfsStatusDebugFlags )
        return v3;
      v4 = 4328854;
      goto LABEL_5;
    }
    memmove(PoolWithTag, *(const void **)a1, *(unsigned int *)(a1 + 12));
    v9 = *(_DWORD *)(a1 + 8);
    if ( (v9 & 2) != 0 )
      ExFreePoolWithTag(*(PVOID *)a1, 0);
    else
      *(_DWORD *)(a1 + 8) = v9 | 2;
    *(_QWORD *)a1 = v8;
    *(_DWORD *)(a1 + 12) = v6;
  }
  return 0LL;
}
