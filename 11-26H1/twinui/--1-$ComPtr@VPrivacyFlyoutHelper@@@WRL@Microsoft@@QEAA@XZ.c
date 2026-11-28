/*
 * XREFs of ??1?$ComPtr@VPrivacyFlyoutHelper@@@WRL@Microsoft@@QEAA@XZ @ 0x180016B40
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_PrivacyFlyoutHelper_PrivacyFlyoutHelper_void_(__cdecl&)(void___void__)_IServiceProvider___&_CAudioFlyoutController____::_1_::dtor$2 @ 0x1803BF9B7 (_Microsoft--WRL--Details--MakeAndInitialize_PrivacyFlyoutHelper_PrivacyFlyoutHelper_ea_1803BF9B7.c)
 *     _PrivacyFlyoutHelper::CameraStreamStateChangeCallback_::_1_::dtor$0 @ 0x1803C0467 (_PrivacyFlyoutHelper--CameraStreamStateChangeCallback_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180016B70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplic.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<PrivacyFlyoutHelper>::~ComPtr<PrivacyFlyoutHelper>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
