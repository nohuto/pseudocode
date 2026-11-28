/*
 * XREFs of ??_E?$wnf_subscription_state@H@details@wil@@UEAAPEAXI@Z @ 0x1800FBB60
 * Callers:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1800FBA18 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 * Callees:
 *     ??1?$wnf_subscription_state@H@details@wil@@UEAA@XZ @ 0x1800FBB98 (--1-$wnf_subscription_state@H@details@wil@@UEAA@XZ.c)
 */

wil::details::wnf_subscription_state_base *__fastcall wil::details::wnf_subscription_state<int>::`vector deleting destructor'(
        wil::details::wnf_subscription_state_base *a1,
        char a2)
{
  wil::details::wnf_subscription_state<int>::~wnf_subscription_state<int>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
