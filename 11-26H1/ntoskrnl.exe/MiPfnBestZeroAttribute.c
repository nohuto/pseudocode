/*
 * XREFs of MiPfnBestZeroAttribute
 * Callers:
 *     MiAllocateLargeZeroPages
 *     MiGetPage
 *     MiUpdateCacheAttributeListsForPage
 *     MiZeroAndConvertPage
 *     MiZeroAndReleasePages
 * Callees:
 *     MiPageToNode
 */

__int64 __fastcall MiPfnBestZeroAttribute(__int64 a1, int a2)
{
  return *(unsigned int *)(qword_140E2DA78
                         + 384LL * (unsigned int)MiPageToNode((a1 + 0x220000000000LL) / 48)
                         + 4 * (a2 + 4LL * ((*(_DWORD *)(a1 + 32) >> 22) & 3))
                         + 120);
}
