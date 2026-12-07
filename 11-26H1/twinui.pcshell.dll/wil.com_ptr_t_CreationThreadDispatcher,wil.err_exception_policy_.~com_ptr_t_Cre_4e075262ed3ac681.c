/*
 * XREFs of ??1?$com_ptr_t@VCreationThreadDispatcher@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CDesktopPositioner@@UEAA@XZ
 *     ??1GamingPosturePositioner@@UEAA@XZ
 *     ??1ImmersiveShellStressTool@@UEAA@XZ
 *     ??1ImmersiveShellThreadDispatcher@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??1ShellPositionerManager@@UEAA@XZ
 *     ??1TabProxyWindowFactory@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??1XamlBaseViewController@@IE$AAA@XZ
 *     ?MakeBackgroundThumbnailFromWallpaperPathAsync@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@UtagRECT@@V?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@I0@Z
 *     ?PerformDelayedInitialization@CDesktopPositioner@@UEAAJXZ
 *     _CDesktopPositioner::CDesktopPositioner_::_1_::dtor$20
 *     _GamingPosturePositioner::GamingPosturePositioner_::_1_::dtor$20
 *     _lambda_04248051689ef0e7d1c638f5bd4b2530_::__lambda_04248051689ef0e7d1c638f5bd4b2530_
 *     _lambda_1122fa1413f5556f320677f2e06fba22_::__lambda_1122fa1413f5556f320677f2e06fba22_
 *     _XamlBaseViewController::XamlBaseViewController_::_1_::dtor$5
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreationThreadDispatcher@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>::~com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreationThreadDispatcher,Microsoft::WRL::FtmBase>::Release(
             v2,
             a2);
  }
  return result;
}
