/*
 * XREFs of MiGetPageChainYield
 * Callers:
 *     MiGetPageChain
 * Callees:
 *     KeShouldYieldProcessor
 *     MiWorkingSetIsContended
 */

_BOOL8 __fastcall MiGetPageChainYield(__int64 a1, __int64 a2)
{
  if ( a2 && ((a2 - 1) & *(_QWORD *)(a1 + 104)) != 0 || (*(_DWORD *)(a1 + 32) & 1) == 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 28) & 0x30) == 0x20
    || !MiWorkingSetIsContended(*(_QWORD *)(a1 + 8), (*(_DWORD *)(a1 + 28) >> 4) & 3) )
  {
    return KeShouldYieldProcessor() != 0;
  }
  return 1LL;
}
