/*
 * XREFs of HalpInitGenericErrorSourcePollingRoutine
 * Callers:
 *     HalpInitializeGenericErrorSource
 * Callees:
 *     KeInitializeDpc
 *     KeInitializeMutex
 *     KeInitializeTimerEx
 *     KiSetTimerEx
 */

__int64 HalpInitGenericErrorSourcePollingRoutine()
{
  __int64 v0; // rbx

  qword_140FBBB88 = 0LL;
  qword_140FBBC70 = 0LL;
  HalpGenericPolledContext = 500;
  KeInitializeMutex(&stru_140FBBC38, 0);
  v0 = -10000LL * (unsigned int)HalpGenericPolledContext;
  KeInitializeDpc(&stru_140FBBB90, (PKDEFERRED_ROUTINE)HalpGenericPolledDpcRoutine, &HalpGenericPolledContext);
  qword_140FBBBE8 = (__int64)&HalpGenericPolledContext;
  qword_140FBBBE0 = (__int64)HalpGenericPolledWorkerRoutine;
  qword_140FBBBD0 = 0LL;
  KeInitializeTimerEx(&stru_140FBBBF0, NotificationTimer);
  return KiSetTimerEx((unsigned __int64)&stru_140FBBBF0, v0, HalpGenericPolledContext, 0, (__int64)&stru_140FBBB90);
}
