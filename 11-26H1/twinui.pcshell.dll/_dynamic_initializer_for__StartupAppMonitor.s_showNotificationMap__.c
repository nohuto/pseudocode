/*
 * XREFs of _dynamic_initializer_for__StartupAppMonitor::s_showNotificationMap__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     atexit
 */

int dynamic_initializer_for__StartupAppMonitor::s_showNotificationMap__()
{
  _QWORD *v0; // rax

  v0 = std::_Allocate<16,std::_Default_allocate_traits>(248LL);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  StartupAppMonitor::s_showNotificationMap = (__int64)v0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__StartupAppMonitor::s_showNotificationMap__);
}
