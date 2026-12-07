/*
 * XREFs of SignalStartWerSvc
 * Callers:
 *     SendMessageToWERService
 * Callees:
 *     EtwEventWriteNoRegistration
 *     NtQueryWnfStateNameInformation
 *     ZwUpdateWnfStateData
 */

__int64 SignalStartWerSvc()
{
  BOOL v0; // ebx
  ULONG v1; // eax
  int v2; // ecx
  __int64 result; // rax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-18h] BYREF
  int v5; // [rsp+60h] [rbp+8h] BYREF

  v0 = 0;
  v5 = 0;
  if ( NtQueryWnfStateNameInformation(&WNF_WER_SERVICE_START, WnfInfoSubscribersPresent, 0LL, &v5, 4u) >= 0 && v5 )
  {
    v0 = ZwUpdateWnfStateData(&WNF_WER_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0) >= 0;
  }
  EventDescriptor = 0LL;
  v1 = EtwEventWriteNoRegistration(&`SignalStartWerSvc'::`2'::WerSvcTriggerGuid, &EventDescriptor, 0, 0LL);
  v2 = v0 + 1;
  if ( v1 )
  {
    v2 = v0;
  }
  result = 0LL;
  if ( !v2 )
  {
    return 3221225600LL;
  }
  return result;
}
