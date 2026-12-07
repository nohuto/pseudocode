/*
 * XREFs of PsIsProcessInSilo
 * Callers:
 *     ExpGetProcessInformation
 *     ExProcessCounterSetCallback
 *     NtAlertThreadByThreadId
 *     NtAlertThreadByThreadIdEx
 *     NtGetNextProcess
 *     PsIsThreadInSilo
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspThreadFromTicket
 * Callees:
 *     PspGetJobSilo
 *     PspIsSiloInSilo
 */

bool __fastcall PsIsProcessInSilo(struct _KPROCESS *a1, __int64 a2)
{
  __int64 JobSilo; // rax
  __int64 v4; // rdx

  if ( !a2 || a1 == PsInitialSystemProcess || a1 == PsIdleProcess )
  {
    return 1;
  }
  JobSilo = PspGetJobSilo(a1[1].Padding[3]);
  return PspIsSiloInSilo(JobSilo, v4) != 0;
}
