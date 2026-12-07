/*
 * XREFs of ?GetGlobalTickCountWithSequence@CInputGlobals@@QEBA_KW4INPUT_GLOBALS_TICK_COUNT@@PEA_K@Z
 * Callers:
 *     PowerIsDisplayRequired
 *     PowerOffMonitor
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CInputGlobals::GetGlobalTickCountWithSequence(unsigned __int64 *a1, int a2, _QWORD *a3)
{
  __int64 v4; // rbx
  unsigned __int64 v6; // rbx

  v4 = a2;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(a1, 0);
  *a3 = a1[v4 + 10];
  v6 = a1[v4 + 2];
  ExReleasePushLockSharedEx(a1, 0);
  KeLeaveCriticalRegion();
  return v6;
}
