/*
 * XREFs of GetProcessHeap_0 @ 0x18013B32C
 * Callers:
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18005DDA0 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005DF7C (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2CZeroInitNew@@SAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180513C8C (--2CZeroInitNew@@SAPEAX_KAEBUnothrow_t@std@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetProcessHeap_0()
{
  return GetProcessHeap();
}
