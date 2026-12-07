/*
 * XREFs of HalpTimerUpdateApiConsumers
 * Callers:
 *     HalpPrepareForBugcheck
 *     HalpRestoreHvEnlightenment
 *     HalpSaveAndDisableEnlightenment
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDisableInterrupts
 */

char HalpTimerUpdateApiConsumers()
{
  char result; // al
  _QWORD *v1; // rbx
  char v2; // di

  result = HalpDisableInterrupts();
  v1 = (_QWORD *)HalpTimerHvApicCallbackList;
  v2 = result;
  while ( v1 )
  {
    result = guard_dispatch_icall_no_overrides(5LL);
    v1 = (_QWORD *)*v1;
  }
  if ( v2 )
  {
    _enable();
  }
  return result;
}
