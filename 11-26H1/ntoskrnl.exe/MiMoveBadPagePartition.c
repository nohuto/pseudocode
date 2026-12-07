/*
 * XREFs of MiMoveBadPagePartition
 * Callers:
 *     MiTransferPartitionPageRun
 * Callees:
 *     MiAcquireNonPagedResources
 *     MiInsertPageInList
 *     MiReleaseNonPagedResources
 *     MiUnlinkPageFromBadList
 *     MiUpdatePartitionChildPageCounts
 *     MiUpdatePhysicalPages
 */

void __fastcall MiMoveBadPagePartition(__int64 a1, ULONG_PTR *a2, __int64 a3)
{
  MiUnlinkPageFromBadList((__int64 *)a3, 0);
  MiAcquireNonPagedResources(a2, 1uLL, 0LL, 1LL);
  MiReleaseNonPagedResources(a1, 1uLL);
  *(_QWORD *)(a3 + 40) = ((unsigned __int64)*(unsigned __int16 *)a2 << 43) ^ (*(_QWORD *)(a3 + 40) ^ ((unsigned __int64)*(unsigned __int16 *)a2 << 43)) & 0xFFE007FFFFFFFFFFuLL;
  *(_QWORD *)(a3 + 16) &= 0xFFFFFFFFEFFFF3FFuLL;
  if ( a2 != &MiSystemPartition )
  {
    MiUpdatePhysicalPages((__int64)a2, 1LL, 0);
  }
  MiUpdatePhysicalPages(a1, -1LL, 0);
  MiInsertPageInList(a3, 32LL);
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUpdatePartitionChildPageCounts((__int64)a2, a1, (a3 + 0x220000000000LL) / 48, 1uLL);
}
