/*
 * XREFs of LeaveCriticalPolicySectionInternal @ 0x180072C20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x1800775A4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall LeaveCriticalPolicySectionInternal(__int64 a1)
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return LeaveCriticalPolicySectionInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
