/*
 * XREFs of WaitForUserPolicyForegroundProcessingInternal @ 0x180094CE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x1800775A4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 WaitForUserPolicyForegroundProcessingInternal()
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return WaitForUserPolicyForegroundProcessingInternalWorker();
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
