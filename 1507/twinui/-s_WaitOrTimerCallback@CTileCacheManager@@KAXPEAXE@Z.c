/*
 * XREFs of ?s_WaitOrTimerCallback@CTileCacheManager@@KAXPEAXE@Z @ 0x180321590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileCacheManager::s_WaitOrTimerCallback(_RTL_CRITICAL_SECTION *a1, char a2)
{
  CTileCacheManager::_WaitOrTimerCallback(a1, a2 != 0);
}
