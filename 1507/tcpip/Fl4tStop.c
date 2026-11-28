/*
 * XREFs of Fl4tStop @ 0x1C0184850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Fl4tStop()
{
  _InterlockedExchangeAdd(&FlStartedModules, 0xFFFFFFC0);
  return NmrDeregisterProvider(qword_1C01BEBD0);
}
