/*
 * XREFs of IsSyncForegroundPolicyRefresh @ 0x180094C10
 * Callers:
 *     <none>
 * Callees:
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x1800775A4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall IsSyncForegroundPolicyRefresh(unsigned int a1, __int64 a2, __int64 a3)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return IsSyncForegroundPolicyRefreshWorker(a1, a2, a3);
  else
    return 1LL;
}
