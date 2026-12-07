/*
 * XREFs of PopSuspendResumeInvocation
 * Callers:
 *     PdcPoCurrentPdcPhase
 *     PopDirectedDripsSendSuspendResumeNotification
 *     PopPowerInformationInternal
 *     PopSendSuspendResumeApplicationNotification
 *     PopSendSuspendResumeServiceNotification
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PopSuspendResumeInvocation(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_QWORD *)&xmmword_140E67B80 + 1) )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
