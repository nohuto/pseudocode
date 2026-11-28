/*
 * XREFs of ??_G?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAAPEAXI@Z @ 0x1800FBA90
 * Callers:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1800FBA18 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 * Callees:
 *     ??1?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z@wistd@@QEAA@XZ @ 0x1800C0528 (--1-$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z@wistd@@QEAA@XZ.c)
 *     ??1wnf_subscription_state_base@details@wil@@UEAA@XZ @ 0x1800FBBD4 (--1wnf_subscription_state_base@details@wil@@UEAA@XZ.c)
 */

wil::details::wnf_subscription_state_base *__fastcall wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`scalar deleting destructor'(
        wil::details::wnf_subscription_state_base *this,
        char a2)
{
  wistd::function<void (_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long)>::~function<void (_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long)>((__int64)this + 16);
  wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
