/*
 * XREFs of DefaultOverflowHandler
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeProfileInterruptWithSource
 */

void __fastcall DefaultOverflowHandler(__int64 a1)
{
  if ( HalpTimerProfilingCallback )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    KeProfileInterruptWithSource(a1, 0);
  }
}
