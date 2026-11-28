/*
 * XREFs of ??0CAutoplayUIManager@@QEAA@XZ @ 0x1800621EC
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayUIManager__ @ 0x180001DD0 (_dynamic_initializer_for__g_AutoplayUIManager__.c)
 * Callees:
 *     <none>
 */

CAutoplayUIManager *__fastcall CAutoplayUIManager::CAutoplayUIManager(CAutoplayUIManager *this)
{
  CAutoplayUIManager *result; // rax

  hdpa = 0LL;
  InitializeCriticalSection(&stru_18072F588);
  result = (CAutoplayUIManager *)&g_AutoplayUIManager;
  g_AutoplayUIManager = 0;
  return result;
}
