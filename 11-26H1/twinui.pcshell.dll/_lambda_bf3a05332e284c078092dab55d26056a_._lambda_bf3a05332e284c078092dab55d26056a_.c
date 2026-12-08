/*
 * XREFs of _lambda_bf3a05332e284c078092dab55d26056a_::_lambda_bf3a05332e284c078092dab55d26056a_
 * Callers:
 *     ?Hide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?HideExperience@CControlCenterExperienceManager@@AEAAJXZ
 *     ?OnMessage@CVirtualDesktopManager@@UEAAJI_K_J@Z
 *     ?OnShellReady@CToastCenterExperienceManager@@AEAAJXZ
 *     ?RuntimeClassInitialize@CNetworkExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?subscribe_to_services@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 *     ?SubscribeToWNFForBackgroundImage@CVirtualDesktopManager@@AEAAJXZ
 *     _lambda_4edb015cfe9b61f9f6a23a5771f981be_::operator()
 *     _lambda_f6437df0abc95a57934437eecbec2119_::operator()
 * Callees:
 *     ??0?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 */

_QWORD *__fastcall lambda_bf3a05332e284c078092dab55d26056a_::_lambda_bf3a05332e284c078092dab55d26056a_(
        HSTRING_HEADER *a1,
        __int64 a2,
        __int64 *a3)
{
  a1->Reserved.Reserved1 = (PVOID)a2;
  wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>(
    (HSTRING_HEADER *)&a1->Reserved.Reserved2[8],
    a3);
  return &a1->Reserved.Reserved1;
}
