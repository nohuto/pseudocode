/*
 * XREFs of MiWalkImageMakePageHot
 * Callers:
 *     <none>
 * Callees:
 *     MiAddPageToHeatList
 *     MiWalkEntireImagePageNeedsProcessing
 */

__int64 __fastcall MiWalkImageMakePageHot(__int64 a1)
{
  __int64 v2; // rdi

  if ( *(_BYTE *)(a1 + 32) )
  {
    v2 = *(_QWORD *)(a1 + 40);
    if ( MiWalkEntireImagePageNeedsProcessing(
           *(_QWORD *)(**(_QWORD **)a1 + 96LL) & 0xFFFFFFFFFFFFFFF8uLL,
           *(_DWORD *)(a1 + 16),
           *(_DWORD *)(**(_QWORD **)(v2 + 8) + 24LL)) )
    {
      MiAddPageToHeatList(*(unsigned int **)v2, *(_QWORD *)(a1 + 24), 3);
      *(_DWORD *)(a1 + 48) |= 1u;
    }
  }
  return 0LL;
}
