/*
 * XREFs of RtlClearThreadWorkOnBehalfTicket
 * Callers:
 *     TppCallbackPerformDeferredWork
 *     TppWorkerThread
 *     TpWorkOnBehalfClearTicket
 * Callees:
 *     NtSetInformationThread
 */

NTSTATUS RtlClearThreadWorkOnBehalfTicket()
{
  NTSTATUS result; // eax
  __int64 ThreadInformation; // [rsp+30h] [rbp+8h] BYREF

  ThreadInformation = 0LL;
  if ( !*(_QWORD *)NtCurrentTeb()->WorkingOnBehalfTicket )
  {
    return 0;
  }
  result = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadWorkOnBehalfTicket, &ThreadInformation, 8u);
  if ( result >= 0 )
  {
    *(_QWORD *)NtCurrentTeb()->WorkingOnBehalfTicket = ThreadInformation;
  }
  return result;
}
