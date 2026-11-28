/*
 * XREFs of Fl48Stop @ 0x1C0184790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl48Stop()
{
  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFFF0);
  NmrDeregisterProvider(qword_1C01BE8D0);
  return NmrDeregisterProvider(qword_1C01BEB38);
}
