/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180108014
 * Callers:
 *     ??_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x180107DFC (--_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z.c)
 *     _CHostExperienceManager::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1801641E9 (_CHostExperienceManager--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _CCortanaExperienceManager::_CCortanaExperienceManager_::_1_::dtor$20 @ 0x18024E9F9 (_CCortanaExperienceManager--_CCortanaExperienceManager_--_1_--dtor$20.c)
 *     _CCortanaExperienceManager::_CCortanaExperienceManager_::_1_::dtor$21 @ 0x18024EA0C (_CCortanaExperienceManager--_CCortanaExperienceManager_--_1_--dtor$21.c)
 *     _CJumpViewExperienceManager::_CJumpViewExperienceManager_::_1_::dtor$11 @ 0x1802599DD (_CJumpViewExperienceManager--_CJumpViewExperienceManager_--_1_--dtor$11.c)
 *     ??1XamlLauncherState@@UEAA@XZ @ 0x18036F7DC (--1XamlLauncherState@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>(
        _TP_TIMER **a1)
{
  _TP_TIMER *v1; // rcx

  v1 = *a1;
  if ( v1 )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v1);
}
