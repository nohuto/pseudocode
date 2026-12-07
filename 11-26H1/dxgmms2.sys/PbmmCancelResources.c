/*
 * XREFs of ?PbmmCancelResources@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_RESERVE_STATE@@@Z
 * Callers:
 *     PageInAllocation
 * Callees:
 *     CancelResources
 */

void __fastcall PbmmCancelResources(struct VIDMM_PHYSICAL_ADAPTER **a1, __int64 **a2)
{
  __int64 **v2; // rbx
  __int64 v4; // rdi

  v2 = a2;
  v4 = 4LL;
  do
  {
    CancelResources(a1, (__int64)a2, v2++);
    --v4;
  }
  while ( v4 );
}
