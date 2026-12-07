/*
 * XREFs of MiCheckZeroFreeRebalance
 * Callers:
 *     MiGetBestPageFromNode
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExQueueWorkItemToPartition
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiGetNodeStandbyPageCount
 *     MiNodeFreeZeroPages
 *     PsReferencePartitionSafe
 */

void __fastcall MiCheckZeroFreeRebalance(__int64 a1, unsigned int a2)
{
  unsigned __int8 v3; // di
  __int64 v4; // rsi
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8

  v3 = 0;
  v4 = (a2 >> 9) & 0x3F;
  v5 = *(_QWORD *)(a1 + 16) + 56320 * v4;
  if ( (unsigned __int8)byte_140E2DAD8 > 1u )
  {
    v3 = BYTE1(a2) & 1;
  }
  if ( (unsigned __int64)MiNodeFreeZeroPages(v5, v3, 0x80000) < 0x200
    && (unsigned __int64)MiGetNodeStandbyPageCount(a1, v4, v3) >= 0x1000
    && !*(_QWORD *)(a1 + 17320)
    && (*(_DWORD *)(a1 + 4) & 1) == 0 )
  {
    v6 = 0;
    LOBYTE(v8) = ExAcquireSpinLockExclusive(&dword_140E2EF40);
    if ( !*(_QWORD *)(a1 + 17320)
      && (*(_DWORD *)(a1 + 4) & 1) == 0
      && PsReferencePartitionSafe(*(_QWORD *)(a1 + 256), v7, v8) )
    {
      *(_QWORD *)(a1 + 17304) = 0LL;
      *(_QWORD *)(a1 + 17320) = MiRebalanceZeroFreeLists;
      v6 = 1;
      *(_QWORD *)(a1 + 17328) = a1;
    }
    if ( (_BYTE)v8 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EF40);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E2EF40, v8);
    }
    if ( v6 )
    {
      ExQueueWorkItemToPartition((__int64 *)(a1 + 17304), 1, 0xFFFFFFFF);
    }
  }
}
