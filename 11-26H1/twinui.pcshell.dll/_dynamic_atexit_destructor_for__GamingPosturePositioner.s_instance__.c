/*
 * XREFs of _dynamic_atexit_destructor_for__GamingPosturePositioner::s_instance__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UTabTipAdapter@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

__int64 dynamic_atexit_destructor_for__GamingPosturePositioner::s_instance__()
{
  return wil::com_ptr_t<KeyboardHosting::TabTipAdapter,wil::err_exception_policy>::~com_ptr_t<KeyboardHosting::TabTipAdapter,wil::err_exception_policy>(&GamingPosturePositioner::s_instance);
}
