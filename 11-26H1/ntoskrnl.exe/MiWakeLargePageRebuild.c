/*
 * XREFs of MiWakeLargePageRebuild
 * Callers:
 *     MiSignalLargePageRebuild
 *     MiUnlinkFreeOrZeroedPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExQueueWorkItemToPartition
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     PsReferencePartitionSafe
 */

__int64 __fastcall MiWakeLargePageRebuild(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v3; // esi
  __int64 v5; // rbx
  int v6; // edi
  unsigned __int8 v8; // al

  v3 = 1;
  v5 = *(_QWORD *)(a1 + 16) + 56320LL * a2;
  v6 = a3 & 1;
  if ( (a3 & 1) == 0 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v5 + 14140));
  }
  if ( !*(_BYTE *)(v5 + 4153) )
  {
    if ( *(_BYTE *)(v5 + 4154) != 8 && !v6 )
    {
      goto LABEL_5;
    }
    v8 = PsReferencePartitionSafe(*(_QWORD *)(a1 + 256));
    v3 = v8;
    if ( v8 )
    {
      *(_BYTE *)(v5 + 4153) = 1;
      *(_QWORD *)(v5 + 4120) = 0LL;
      *(_QWORD *)(v5 + 4136) = MiRebuildLargePages;
      *(_QWORD *)(v5 + 4144) = v5;
      ExQueueWorkItemToPartition((__int64 *)(v5 + 4120), 4, 0xFFFFFFFF);
    }
  }
  if ( !v6 )
  {
LABEL_5:
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v5 + 14140));
  }
  return v3;
}
