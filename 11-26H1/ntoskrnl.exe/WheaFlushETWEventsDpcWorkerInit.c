/*
 * XREFs of WheaFlushETWEventsDpcWorkerInit
 * Callers:
 *     WheapEtwEnableCallback
 * Callees:
 *     memset_0
 */

LONG (*WheaFlushETWEventsDpcWorkerInit())()
{
  LONG (*result)(); // rax

  memset_0(&WheaFlushETWEventsDpcWorker, 0, 0x70uLL);
  LODWORD(WheaFlushETWEventsDpcWorker) = 275;
  *(&WheaFlushETWEventsDpcWorker + 4) = (ULONG_PTR)&WheaFlushETWEventsDpcWorker;
  *(&WheaFlushETWEventsDpcWorker + 3) = (ULONG_PTR)WheaFlushETWEventsDpcRoutine;
  stru_140EFDA80.WorkerRoutine = (void (__fastcall *)(void *))WheaFlushETWEventsWorkerRoutine;
  result = WheapProcessWaitingETWEvents;
  qword_140EFDAA8 = (__int64)WheapProcessWaitingETWEvents;
  *(&WheaFlushETWEventsDpcWorker + 7) = 0LL;
  *(&WheaFlushETWEventsDpcWorker + 2) = 0LL;
  stru_140EFDA80.Parameter = &WheaFlushETWEventsDpcWorker;
  stru_140EFDA80.List.Flink = 0LL;
  dword_140EFDAA0 = 0;
  WheaFlushETWEventsInitialized = 1;
  return result;
}
