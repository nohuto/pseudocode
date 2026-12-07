/*
 * XREFs of HalpHvCounterQueryCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 HalpHvCounterQueryCounter()
{
  if ( HalpHvTimerApi )
  {
    return guard_dispatch_icall_no_overrides(0LL);
  }
  else
  {
    return __readmsr(0x40000020u);
  }
}
