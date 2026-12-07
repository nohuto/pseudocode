/*
 * XREFs of DbgkpStartSystemErrorHandler
 * Callers:
 *     DbgkpSendErrorMessage
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwRegister
 *     EtwUnregister
 *     EtwWrite
 *     ZwQueryWnfStateNameInformation
 *     ZwUpdateWnfStateData
 */

__int64 DbgkpStartSystemErrorHandler()
{
  int v0; // ebx
  __int64 result; // rax
  int Buffer; // [rsp+40h] [rbp-38h] BYREF
  ULONGLONG RegHandle; // [rsp+48h] [rbp-30h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-28h] BYREF

  RegHandle = 0LL;
  v0 = 0;
  Buffer = 0;
  EventDescriptor = 0LL;
  if ( ZwQueryWnfStateNameInformation(&WNF_WER_SERVICE_START, WnfInfoSubscribersPresent, 0LL, &Buffer, 4u) >= 0
    && Buffer )
  {
    v0 = ZwUpdateWnfStateData(&WNF_WER_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0) >= 0;
  }
  if ( EtwRegister(&ProviderId, 0LL, 0LL, &RegHandle) >= 0 )
  {
    EventDescriptor = 0LL;
    if ( EtwEventEnabled(RegHandle, &EventDescriptor) && EtwWrite(RegHandle, &EventDescriptor, 0LL, 0, 0LL) >= 0 )
    {
      ++v0;
    }
    EtwUnregister(RegHandle);
  }
  result = 0LL;
  if ( !v0 )
  {
    return 3221225600LL;
  }
  return result;
}
