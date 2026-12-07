/*
 * XREFs of MiMoveBadPageChargesCrossPartition
 * Callers:
 *     MiChangePagesPartitionId
 *     MiTransferPartitionPageRun
 * Callees:
 *     MiAcquireNonPagedResources
 *     MiPageToNode
 *     MiReleaseNonPagedResources
 */

void __fastcall MiMoveBadPageChargesCrossPartition(__int64 a1, __int64 a2, ULONG_PTR *a3)
{
  __int64 v5; // rcx

  v5 = 56320LL * (unsigned int)MiPageToNode((a1 + 0x220000000000LL) / 48);
  _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(a2 + 16) + v5 + 14176));
  _InterlockedIncrement64((volatile signed __int64 *)(a3[2] + v5 + 14176));
  MiAcquireNonPagedResources(a3, 1uLL, 0LL, 1LL);
  MiReleaseNonPagedResources(a2, 1uLL);
}
