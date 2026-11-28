/*
 * XREFs of NtfsIsAnyFrozenDeallocatedClusters @ 0x1C000FFF8
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0011E80 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C009017C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C0171D3C (NtfsWaitForDeallocatedClustersToDrain.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsAnyFrozenDeallocatedClusters(__int64 a1)
{
  int v1; // eax
  char v2; // cl

  if ( *(_QWORD *)(a1 + 1616) == a1 + 1616 )
    return 0;
  v1 = *(_DWORD *)(*(_QWORD *)(a1 + 1624) + 56LL);
  v2 = 1;
  if ( (v1 & 1) == 0 )
    return 0;
  return v2;
}
