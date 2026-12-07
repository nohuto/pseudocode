/*
 * XREFs of WdipSemShutdown
 * Callers:
 *     WdipSemCleanStart
 *     WdipSemDisableScenario
 *     WdipSemEnableScenario
 *     WdipSemUpdate
 * Callees:
 *     ExFreePoolWithTag
 *     InitializeSListHead
 *     memset_0
 *     WdipSemClearFrequentScenarioTable
 *     WdipSemDisableAllProviders
 */

void WdipSemShutdown()
{
  __int64 v0; // rbx
  PVOID *v1; // rax
  __int64 v2; // rcx

  v0 = 0LL;
  WdipSemTimeoutValue = 600;
  WdipSemEnabled = 0;
  WdipSemTimeoutEnabled = 0;
  WdipSemDisabledScenarioTable = 0LL;
  WdipSemDisableAllProviders();
  WdipDiagLoggerId = 0;
  WdipContextLoggerId = 0;
  memset_0(&WdipSemScenarioTable, 0, 0x208uLL);
  memset_0(WdipSemProviderTable, 0, 0x2008uLL);
  qword_140F06FE8 = 0LL;
  qword_140F04BA8 = (__int64)&WdipSemEnabledInstanceTable;
  WdipSemEnabledInstanceTable = (__int64)&WdipSemEnabledInstanceTable;
  dword_140F04BB0 = 0;
  qword_140F04BB8 = 0LL;
  WdipSemClearFrequentScenarioTable();
  while ( 1 )
  {
    v1 = (PVOID *)WdipSemPool;
    if ( *((PVOID **)WdipSemPool + 1) != &WdipSemPool
      || (v2 = *(_QWORD *)WdipSemPool, *(PVOID *)(*(_QWORD *)WdipSemPool + 8LL) != WdipSemPool) )
    {
      __fastfail(3u);
    }
    WdipSemPool = *(PVOID *)WdipSemPool;
    *(_QWORD *)(v2 + 8) = &WdipSemPool;
    if ( v1 == &WdipSemPool )
    {
      break;
    }
    ExFreePoolWithTag(v1, 0);
  }
  dword_140E287F0 = 0;
  qword_140E287F8 = 0LL;
  do
  {
    InitializeSListHead(&stru_140E28810[v0++]);
  }
  while ( v0 != 6 );
}
