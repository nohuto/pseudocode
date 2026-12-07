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
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_1803F7A68);
  qword_1803F7AB0 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_1803F7AB8);
  qword_1803F7B20 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_1803F7B00 = 0LL;
  xmmword_1803F7B10 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
