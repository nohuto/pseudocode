/*
 * XREFs of _dynamic_initializer_for__s_ULogSynchronizer__ @ 0x140003960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__s_ULogSynchronizer__()
{
  InitializeCriticalSection(&stru_1400E0FE8);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__s_ULogSynchronizer__);
}
