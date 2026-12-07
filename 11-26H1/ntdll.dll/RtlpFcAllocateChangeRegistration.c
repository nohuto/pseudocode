/*
 * XREFs of RtlpFcAllocateChangeRegistration
 * Callers:
 *     RtlpFtInitialize
 *     RtlRegisterFeatureConfigurationChangeNotification
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     TpAllocWork
 */

PTP_WORK *__fastcall RtlpFcAllocateChangeRegistration(_TP_WORK *a1, _TP_WORK *a2)
{
  PTP_WORK *v3; // rdi
  PTP_WORK *Heap_0; // rax
  PTP_WORK *v6; // rbx

  v3 = 0LL;
  Heap_0 = (PTP_WORK *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
  v6 = Heap_0;
  if ( Heap_0 )
  {
    if ( TpAllocWork(Heap_0 + 5, RtlpFcChangeRegistrationCallback, Heap_0, 0LL) < 0 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v6);
    }
    else
    {
      v6[2] = a1;
      v3 = v6;
      v6[3] = a2;
    }
  }
  return v3;
}
