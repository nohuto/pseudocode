/*
 * XREFs of _dynamic_initializer_for__s_roamingUtilLock__ @ 0x180002160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__s_roamingUtilLock__()
{
  InitializeCriticalSectionEx(&stru_180375640, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__s_roamingUtilLock__);
}
