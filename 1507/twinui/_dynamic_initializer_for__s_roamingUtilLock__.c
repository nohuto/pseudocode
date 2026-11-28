/*
 * XREFs of _dynamic_initializer_for__s_roamingUtilLock__ @ 0x180003E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__s_roamingUtilLock__()
{
  InitializeCriticalSectionEx(&stru_18072F690, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__s_roamingUtilLock__);
}
