/*
 * XREFs of _dynamic_atexit_destructor_for__CDeviceEventHandler::s_saDOCD__ @ 0x180166430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__CDeviceEventHandler::s_saDOCD__()
{
  if ( CDeviceEventHandler::s_saDOCD )
  {
    CoTaskMemFree(CDeviceEventHandler::s_saDOCD);
    CDeviceEventHandler::s_saDOCD = 0LL;
  }
  qword_180726C90 = 0LL;
  qword_180726CA0 = 0LL;
}
