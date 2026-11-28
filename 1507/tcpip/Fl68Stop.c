/*
 * XREFs of Fl68Stop @ 0x1C01846F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl68Stop()
{
  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFFFF);
  NmrDeregisterProvider(qword_1C01BE5D0);
  return NmrDeregisterProvider(qword_1C01BE838);
}
