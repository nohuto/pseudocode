/*
 * XREFs of KzRaiseIrql
 * Callers:
 *     KiVirtualizationExceptionDispatchTrap
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 */

KIRQL __stdcall KzRaiseIrql(KIRQL NewIrql)
{
  unsigned __int8 CurrentIrql; // r11

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != NewIrql )
  {
    __writecr8(NewIrql);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, NewIrql);
  }
  return CurrentIrql;
}
