/*
 * XREFs of RegisterGPNotificationInternal @ 0x18006CFE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x1800775A4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall RegisterGPNotificationInternal(__int64 a1, unsigned int a2)
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return RegisterGPNotificationInternalWorker(a1, a2);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
