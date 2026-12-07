/*
 * XREFs of RaidDeleteResourceList
 * Callers:
 *     DeleteNvmeAdapter
 *     NvmeAdapterConfigureResources
 *     RaidAdapterConfigureResources
 *     RaidAdapterStopDeviceIrp
 *     RaidDeleteAdapter
 * Callees:
 *     <none>
 */

void __fastcall RaidDeleteResourceList(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'LRaR');
    *(_QWORD *)a1 = 0LL;
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'LRaR');
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
