/*
 * XREFs of ?CSyncStatusHandler_InitTestIntegrationManager@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180012050
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetGUID @ 0x180076E0C (SHRegGetGUID.c)
 */

__int64 __fastcall CSyncStatusHandler_InitTestIntegrationManager(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  SHRegGetGUID(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
    L"TestSyncManager",
    &g_clsidTestSyncManager);
  return 1LL;
}
