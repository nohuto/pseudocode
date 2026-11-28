/*
 * XREFs of NtfsInitializeCorruptionReference @ 0x1C016E4CC
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0033A6C (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsInitiateRepair @ 0x1C003C798 (NtfsInitiateRepair.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01668E8 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C0169150 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0169698 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0169938 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C0169BD4 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0169E78 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C016A124 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C016A3F0 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C016A694 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsBuildCorruptionSimple @ 0x1C016C888 (NtfsBuildCorruptionSimple.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C016F26C (NtfsPostCorruptionWorkItem.c)
 *     NtfsTestCorruptionLru @ 0x1C017023C (NtfsTestCorruptionLru.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 */

__int64 __fastcall NtfsInitializeCorruptionReference(__int64 a1, _DWORD *a2, int a3, unsigned int a4, char a5)
{
  unsigned int v6; // edi
  __int64 result; // rax
  unsigned int v10; // eax
  PVOID PoolWithTag; // rax

  v6 = a4;
  if ( !a5 )
  {
    if ( !a2 )
      return 3221225485LL;
    if ( a4 )
      goto LABEL_9;
    goto LABEL_8;
  }
  if ( !a4 )
  {
    if ( !a2 )
    {
      v6 = 1024;
      goto LABEL_9;
    }
LABEL_8:
    v6 = a2[1];
  }
LABEL_9:
  if ( v6 < 0x20 )
    return 3221225507LL;
  if ( a2 )
  {
    v10 = a2[1];
    if ( v6 < v10 )
      return 2147483653LL;
    if ( v10 < 0x20 )
      return 3221225485LL;
  }
  if ( a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v6, 0x6346744Eu);
    *(_QWORD *)a1 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    memset(PoolWithTag, 0, v6);
    if ( a2 )
      memmove(*(void **)a1, a2, (unsigned int)a2[1]);
    *(_DWORD *)(a1 + 8) = a3 | 2;
  }
  else
  {
    *(_QWORD *)a1 = a2;
    *(_DWORD *)(a1 + 8) = a3;
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  result = 0LL;
  *(_DWORD *)(a1 + 12) = v6;
  return result;
}
