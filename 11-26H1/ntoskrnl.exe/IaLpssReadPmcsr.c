/*
 * XREFs of IaLpssReadPmcsr
 * Callers:
 *     IaLpssPciSetPower
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IaLpssReadPmcsr(_DWORD *a1)
{
  if ( !IaLpssPmcsr || !a1 )
  {
    return 2LL;
  }
  *a1 = guard_dispatch_icall_no_overrides(IaLpssPmcsr);
  return 0LL;
}
