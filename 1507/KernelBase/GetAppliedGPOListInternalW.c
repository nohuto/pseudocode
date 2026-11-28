/*
 * XREFs of GetAppliedGPOListInternalW @ 0x180094990
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x1800775A4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall GetAppliedGPOListInternalW(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return GetAppliedGPOListInternalWWorker(a1, a2, a3, a4, a5);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
