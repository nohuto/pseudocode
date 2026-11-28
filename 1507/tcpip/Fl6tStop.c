/*
 * XREFs of Fl6tStop @ 0x1C01849D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl6tStop()
{
  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFFFC);
  NmrDeregisterProvider(qword_1C01BEED0);
  return NmrDeregisterProvider(qword_1C01BF138);
}
