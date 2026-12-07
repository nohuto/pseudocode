/*
 * XREFs of ExDeletePoolTagTable
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmFreeIndependentPages
 */

unsigned __int64 __fastcall ExDeletePoolTagTable(unsigned int a1)
{
  __int64 v1; // r11
  __int64 v2; // rsi
  __int64 v3; // rdi
  unsigned __int8 CurrentIrql; // bl
  bool v5; // zf

  v1 = a1;
  v2 = (__int64)*(&ExPoolTagTables + a1);
  v3 = 80 * PoolTrackTableSize;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v5 = KiIrqlFlags == 0;
  *(&ExPoolTagTables + v1) = 0LL;
  if ( !v5 )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return MmFreeIndependentPages(v2, v3 + 80);
}
