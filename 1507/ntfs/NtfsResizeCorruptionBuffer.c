/*
 * XREFs of NtfsResizeCorruptionBuffer @ 0x1C016F7F4
 * Callers:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C016AFB8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C016B450 (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C016B4E8 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C016B5A0 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C016B67C (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C016B790 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C016B83C (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C016B944 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C016BA44 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C016BB34 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C016BBE0 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C016BCBC (NtfsBuildCorruptionDesc_IndexSubtree.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 */

__int64 __fastcall NtfsResizeCorruptionBuffer(__int64 a1, unsigned int a2)
{
  unsigned int v4; // edi
  PVOID PoolWithTag; // rax
  PVOID v6; // rsi
  int v7; // eax

  if ( *(_DWORD *)(a1 + 12) < a2 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 4) != 0 )
      return 3221225507LL;
    v4 = (a2 + 1023) & 0xFFFFFC00;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v4, 0x6346744Eu);
    v6 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    memmove(PoolWithTag, *(const void **)a1, *(unsigned int *)(a1 + 12));
    v7 = *(_DWORD *)(a1 + 8);
    if ( (v7 & 2) != 0 )
      ExFreePoolWithTag(*(PVOID *)a1, 0);
    else
      *(_DWORD *)(a1 + 8) = v7 | 2;
    *(_QWORD *)a1 = v6;
    *(_DWORD *)(a1 + 12) = v4;
  }
  return 0LL;
}
