/*
 * XREFs of KiInterruptSubDispatchNoLockNoEtw
 * Callers:
 *     KiInterruptDispatchNoLockNoEtw
 * Callees:
 *     KiCallInterruptServiceRoutine
 *     KiStartInterruptCycleAccumulation
 *     KzSetIrqlUnsafe
 */

char __fastcall KiInterruptSubDispatchNoLockNoEtw()
{
  __int64 v0; // rbp
  __int64 v1; // rsi
  unsigned __int64 v2; // rcx
  unsigned __int8 CurrentIrql; // al
  char result; // al

  v2 = *(unsigned __int8 *)(v1 + 93);
  if ( KiIrqlFlags )
  {
    CurrentIrql = KzSetIrqlUnsafe(v2);
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(v2);
  }
  *(_BYTE *)(v0 - 87) = CurrentIrql;
  KiStartInterruptCycleAccumulation((__int64)KeGetCurrentPrcb(), 1);
  _enable();
  *(_QWORD *)(v1 + 136) = v0 - 128;
  result = KiCallInterruptServiceRoutine(v1, 0);
  _disable();
  return result;
}
