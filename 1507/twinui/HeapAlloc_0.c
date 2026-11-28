/*
 * XREFs of HeapAlloc_0 @ 0x18013BDEA
 * Callers:
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18005DDA0 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ??2CZeroInitNew@@SAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180513C8C (--2CZeroInitNew@@SAPEAX_KAEBUnothrow_t@std@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPVOID __stdcall HeapAlloc_0(HANDLE hHeap, DWORD dwFlags, SIZE_T dwBytes)
{
  return HeapAlloc(hHeap, dwFlags, dwBytes);
}
