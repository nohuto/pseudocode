/*
 * XREFs of MiColorHasSlists
 * Callers:
 *     MiGetPage
 *     MiInsertFreeZeroPage
 *     MiPageFreeToZero
 *     MiTradePageMarkedBad
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiColorHasSlists(int a1)
{
  return (a1 & 0x30000) == 0x30000 && (a1 & 0xC0000) == 0x40000;
}
