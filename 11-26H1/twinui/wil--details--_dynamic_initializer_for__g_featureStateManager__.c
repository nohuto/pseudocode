/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180008B90
 * Callers:
 *     <none>
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x1800AFE60 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1804D5520);
  qword_1804D5568 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1804D5570);
  qword_1804D55D8 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_1804D55B8 = 0LL;
  xmmword_1804D55C8 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
