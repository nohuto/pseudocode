/*
 * XREFs of KiIpiInterruptSubDispatch
 * Callers:
 *     KiIpiInterruptDispatchTrap
 * Callees:
 *     KiIpiProcessRequests
 *     KiStartInterruptCycleAccumulation
 *     KzSetIrqlUnsafe
 */

char __fastcall KiIpiInterruptSubDispatch()
{
  __int64 v0; // rbp
  unsigned __int8 CurrentIrql; // al
  char result; // al

  if ( KiIrqlFlags )
  {
    CurrentIrql = KzSetIrqlUnsafe(0xEu);
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xEuLL);
  }
  *(_BYTE *)(v0 - 87) = CurrentIrql;
  KiStartInterruptCycleAccumulation((__int64)KeGetCurrentPrcb(), 0);
  _enable();
  result = KiIpiProcessRequests((_KTRAP_FRAME *)(v0 - 128), 0LL);
  _disable();
  return result;
}
