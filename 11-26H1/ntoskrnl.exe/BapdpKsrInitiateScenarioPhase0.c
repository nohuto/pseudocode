/*
 * XREFs of BapdpKsrInitiateScenarioPhase0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall BapdpKsrInitiateScenarioPhase0(int a1, int a2)
{
  if ( (a1 & 0x1000000) != 0 || (a2 & 0x1000000) == 0 )
  {
    return 3221225485LL;
  }
  if ( (_QWORD)ExKsrInterface )
  {
    return guard_dispatch_icall_no_overrides(a2 & 0x1000000, 0LL);
  }
  return 3221225659LL;
}
