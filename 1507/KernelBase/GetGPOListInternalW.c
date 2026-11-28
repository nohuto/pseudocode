/*
 * XREFs of GetGPOListInternalW @ 0x180094A80
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x1800775A4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall GetGPOListInternalW(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return GetGPOListInternalWWorker(a1, a2, a3, a4, a5, a6);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
