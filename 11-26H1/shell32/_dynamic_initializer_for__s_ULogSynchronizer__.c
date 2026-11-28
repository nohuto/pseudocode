/*
 * XREFs of _dynamic_initializer_for__s_ULogSynchronizer__ @ 0x180182660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__s_ULogSynchronizer__()
{
  InitializeCriticalSection(&stru_180727180);
  return atexit(dynamic_atexit_destructor_for__s_ULogSynchronizer__);
}
