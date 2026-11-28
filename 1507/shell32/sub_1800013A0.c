/*
 * XREFs of sub_1800013A0 @ 0x1800013A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int sub_1800013A0()
{
  InitializeCriticalSectionEx(&SystemSettings::Environment::NetworkAdapterObserver::_csLock, 0, 0);
  return atexit((void (__cdecl *)())sub_180178120);
}
