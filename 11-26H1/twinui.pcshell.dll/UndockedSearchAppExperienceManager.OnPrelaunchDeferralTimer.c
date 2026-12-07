/*
 * XREFs of ?OnPrelaunchDeferralTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnMessageHandler@UndockedSearchAppExperienceManager@@AEAAJI_K_J@Z
 * Callees:
 *     ?ActivationDeferralComplete@UndockedSearchAppExperienceManager@@AEAAX_N@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?UndockedSearchExperienceManager_PrelaunchDeferralTimerExpired@SearchAppExperienceManagerTelemetry@@SAXXZ
 */

void __fastcall UndockedSearchAppExperienceManager::OnPrelaunchDeferralTimer(UndockedSearchAppExperienceManager *this)
{
  _TP_TIMER **v1; // rdi
  _TP_TIMER *v3; // rcx
  __int64 v4; // rcx

  v1 = (_TP_TIMER **)((char *)this + 920);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 115);
  if ( v3 )
  {
    if ( !IsThreadpoolTimerSet(v3) )
    {
      SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_PrelaunchDeferralTimerExpired(v4);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        v1,
        0LL);
      UndockedSearchAppExperienceManager::ActivationDeferralComplete(this, 1);
    }
  }
}
