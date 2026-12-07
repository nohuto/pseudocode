/*
 * XREFs of DbgkpResumeProcess
 * Callers:
 *     DbgkpSendApiMessage
 *     DbgkpSendApiMessageLpc
 *     DbgkpSendErrorMessage
 *     PsDispatchIumService
 * Callees:
 *     KeLeaveCriticalRegion
 *     PsThawMultiProcess
 */

void __fastcall DbgkpResumeProcess(_QWORD *a1)
{
  PsThawMultiProcess(a1, 0, 1u);
  KeLeaveCriticalRegion();
}
