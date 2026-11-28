/*
 * XREFs of NtfsInitializeCorruptionReference @ 0x1400B95F0
 * Callers:
 *     NtfsInitiateRepair @ 0x14003A0B4 (NtfsInitiateRepair.c)
 *     NtfsBuildCorruptionSimple @ 0x1400B9E4C (NtfsBuildCorruptionSimple.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1400C6D54 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1400C8BB4 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1400C8DCC (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1400C8FD0 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsPostCorruptionWorkItem @ 0x1400CAC90 (NtfsPostCorruptionWorkItem.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsTestCorruptionLru @ 0x1402628B8 (NtfsTestCorruptionLru.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x14026E128 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x14026E32C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x140270BB8 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x14027C908 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachCorruption_Connect @ 0x14028DACC (NtfsAttachCorruption_Connect.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall NtfsInitializeCorruptionReference(__int64 a1, _DWORD *a2, int a3, unsigned int a4, char a5)
{
  unsigned int v6; // esi
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  unsigned int v12; // eax
  PVOID PoolWithTag; // rax

  v6 = a4;
  if ( a5 )
  {
    if ( !a4 )
    {
      if ( !a2 )
      {
        v6 = 1024;
        goto LABEL_10;
      }
LABEL_9:
      v6 = a2[1];
    }
  }
  else
  {
    if ( !a2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x420CC5u);
      return 3221225485LL;
    }
    if ( !a4 )
      goto LABEL_9;
  }
LABEL_10:
  if ( v6 < 0x20 )
  {
    v9 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 4328657;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( a2 )
  {
    v12 = a2[1];
    if ( v6 < v12 )
      return 2147483653LL;
    if ( v12 < 0x20 )
      return 3221225485LL;
  }
  if ( a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, v6, 0x6346744Eu);
    *(_QWORD *)a1 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v9 = -1073741670;
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 4328676;
      goto LABEL_13;
    }
    memset(PoolWithTag, 0, v6);
    if ( a2 )
      memmove(*(void **)a1, a2, (unsigned int)a2[1]);
    a3 |= 2u;
  }
  else
  {
    *(_QWORD *)a1 = a2;
  }
  *(_DWORD *)(a1 + 12) = v6;
  *(_DWORD *)(a1 + 8) = a3 | 1;
  return 0LL;
}
