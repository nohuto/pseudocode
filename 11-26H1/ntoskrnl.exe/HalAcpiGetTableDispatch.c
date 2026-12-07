/*
 * XREFs of HalAcpiGetTableDispatch
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     HalpAcpiGetTableWork
 *     KeReleaseGuardedMutex
 */

char *__fastcall HalAcpiGetTableDispatch(int a1, const char *a2, const char *a3)
{
  char *TableWork; // rbx

  ExAcquireFastMutex(&HalpAcpiTableCacheLock);
  TableWork = HalpAcpiGetTableWork(0LL, a1, a2, a3);
  KeReleaseGuardedMutex(&HalpAcpiTableCacheLock);
  return TableWork;
}
