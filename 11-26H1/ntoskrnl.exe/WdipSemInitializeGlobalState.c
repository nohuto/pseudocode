/*
 * XREFs of WdipSemInitializeGlobalState
 * Callers:
 *     WdipSemInitialize
 *     WdipSemUpdate
 * Callees:
 *     InitializeSListHead
 *     memset_0
 *     WdipSemClearFrequentScenarioTable
 */

void *WdipSemInitializeGlobalState()
{
  __int64 v0; // rbx
  void *result; // rax

  WdipSemPushLock = 0LL;
  WdipSemRegHandle = 0LL;
  WdipSemEnabled = 0;
  WdipSemTimeoutEnabled = 0;
  WdipSemTimeoutValue = 0;
  WdipSemDisabledScenarioTable = 0LL;
  WdipDiagLoggerId = 0;
  WdipContextLoggerId = 0;
  memset_0(&WdipSemPool, 0, 0x90uLL);
  qword_140E287E8 = (__int64)&WdipSemPool;
  WdipSemPool = &WdipSemPool;
  v0 = 0LL;
  qword_140E28800 = 0LL;
  do
  {
    InitializeSListHead(&stru_140E28810[v0++]);
  }
  while ( v0 != 6 );
  memset_0(&WdipSemScenarioTable, 0, 0x208uLL);
  memset_0(WdipSemProviderTable, 0, 0x2008uLL);
  qword_140F06FE8 = 0LL;
  qword_140F04BA8 = (__int64)&WdipSemEnabledInstanceTable;
  WdipSemEnabledInstanceTable = (__int64)&WdipSemEnabledInstanceTable;
  dword_140F04BB0 = 0;
  qword_140F04BB8 = 0LL;
  result = WdipSemClearFrequentScenarioTable();
  WdipSemInitialized = 1;
  return result;
}
