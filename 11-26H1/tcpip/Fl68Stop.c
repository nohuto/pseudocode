/*
 * XREFs of Fl68Stop @ 0x1401B2910
 * Callers:
 *     <none>
 * Callees:
 *     FlpStopFlsProvider @ 0x1401B20F8 (FlpStopFlsProvider.c)
 */

NTSTATUS Fl68Stop()
{
  FlStartedModules &= ~1uLL;
  NmrDeregisterProvider(qword_14022AD50);
  NmrDeregisterProvider(qword_14022AF50);
  return FlpStopFlsProvider((__int64)byte_14022AF98);
}
