/*
 * XREFs of ??1TDLCrashDetector@@QEAA@XZ @ 0x180262BE4
 * Callers:
 *     _CStartExperienceManager::_CStartExperienceManager_::_1_::dtor$12 @ 0x1802526ED (_CStartExperienceManager--_CStartExperienceManager_--_1_--dtor$12.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1800FBA18 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

void __fastcall TDLCrashDetector::~TDLCrashDetector(
        TDLCrashDetector *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  _SC_NOTIFICATION_REGISTRATION *v3; // rcx
  __int64 (__fastcall ***v4)(wil::details::wnf_subscription_state_base *); // rcx

  v3 = *(_SC_NOTIFICATION_REGISTRATION **)this;
  if ( v3 )
    UnsubscribeServiceChangeNotifications(v3);
  v4 = (__int64 (__fastcall ***)(wil::details::wnf_subscription_state_base *))*((_QWORD *)this + 1);
  if ( v4 )
    wil::details::delete_wnf_subscription_state(v4, a2);
}
