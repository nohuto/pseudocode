/*
 * XREFs of KzLowerIrql
 * Callers:
 *     KiVirtualizationExceptionDispatchTrap
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 */

void __stdcall KzLowerIrql(KIRQL NewIrql)
{
  unsigned __int64 v1; // rbx

  v1 = NewIrql;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), NewIrql);
  }
  __writecr8(v1);
}
