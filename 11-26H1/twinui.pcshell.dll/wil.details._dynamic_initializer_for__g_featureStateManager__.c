/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__
 * Callers:
 *     <none>
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ
 *     atexit
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_180929488);
  qword_1809294D0 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_1809294D8);
  qword_180929540 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_180929520 = 0LL;
  xmmword_180929530 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
