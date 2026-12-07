/*
 * XREFs of KeRaiseIrqlToDpcLevel
 * Callers:
 *     <none>
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 */

KIRQL KeRaiseIrqlToDpcLevel(void)
{
  unsigned __int8 CurrentIrql; // r11

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  return CurrentIrql;
}
