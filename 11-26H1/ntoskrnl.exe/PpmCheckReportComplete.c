/*
 * XREFs of PpmCheckReportComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 PpmCheckReportComplete()
{
  __int64 result; // rax

  result = PpmCheckCompleteHandler;
  if ( PpmCheckCompleteHandler )
  {
    return guard_dispatch_icall_no_overrides(PpmPerfGlobalContext, PpmCheckTime);
  }
  return result;
}
