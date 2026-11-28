/*
 * XREFs of sub_180178120 @ 0x180178120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void sub_180178120()
{
  DeleteCriticalSection(&SystemSettings::Environment::NetworkAdapterObserver::_csLock);
}
