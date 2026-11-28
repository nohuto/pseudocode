/*
 * XREFs of FlRdmaStop @ 0x1C0185B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS FlRdmaStop()
{
  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFF00);
  NmrDeregisterProvider(qword_1C01BF7F0);
  return NmrDeregisterProvider(NmrProviderHandle);
}
