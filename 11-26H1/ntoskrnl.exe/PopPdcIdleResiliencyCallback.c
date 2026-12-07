/*
 * XREFs of PopPdcIdleResiliencyCallback
 * Callers:
 *     PdcPoResiliencyClient
 * Callees:
 *     PopAccumulateNonActivatedCpuTime
 *     PopAcquirePolicyLock
 *     PopCheckResiliencyScenarios
 *     PopSetPowerSettingValue
 *     PpmQueryTime
 */

void __fastcall __noreturn PopPdcIdleResiliencyCallback(__int64 a1, unsigned __int8 a2)
{
  int v2; // edi
  int Src; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2;
  PopAcquirePolicyLock();
  PopPdcIdleResiliency = v2;
  Src = v2;
  PopSetPowerSettingValue(&GUID_PDC_IDLE_RESILIENCY_ENGAGED, -1, 0, 4u, &Src);
  PopSetPowerSettingValue(&GUID_PDC_IDLE_RESILIENCY_ENGAGED, -1, 1, 4u, &Src);
  PopCheckResiliencyScenarios();
  PopAccumulateNonActivatedCpuTime(v2, &qword_140E27320, &qword_140E27328);
  PpmQueryTime();
}
