/*
 * XREFs of ??1?$ComPtr@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_ResumeCoro$1_::_1_::dtor$0
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UILightDismissNotification@@UIDWMStoryboardListener@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<KeyboardHosting::TextUIController>::~ComPtr<KeyboardHosting::TextUIController>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,IApplicationFrameEventHandler,IImmersiveLayoutChanges,ILightDismissNotification,IDWMStoryboardListener>::Release(result);
  }
  return result;
}
