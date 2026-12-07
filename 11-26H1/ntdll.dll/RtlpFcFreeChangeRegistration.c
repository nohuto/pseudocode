/*
 * XREFs of RtlpFcFreeChangeRegistration
 * Callers:
 *     RtlUnregisterFeatureConfigurationChangeNotification
 * Callees:
 *     RtlFreeHeap_0
 *     TpReleaseWork
 *     TpWaitForWork
 */

LOGICAL __fastcall RtlpFcFreeChangeRegistration(PVOID BaseAddress)
{
  _TP_WORK *v2; // rcx

  v2 = (_TP_WORK *)*((_QWORD *)BaseAddress + 5);
  if ( v2 )
  {
    TpWaitForWork(v2, 1u);
    TpReleaseWork(*((PTP_WORK *)BaseAddress + 5));
  }
  return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
}
