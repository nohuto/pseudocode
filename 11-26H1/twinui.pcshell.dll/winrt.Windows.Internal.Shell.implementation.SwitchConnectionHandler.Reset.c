/*
 * XREFs of ?Reset@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$com_ptr@UIMultitaskingViewVisibilityNotification@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?Reset@SwitchConnectStateBase@implementation@Shell@Internal@Windows@winrt@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::Reset(
        winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler *this)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  winrt::com_ptr<IMultitaskingViewVisibilityNotification>::operator=((IUnknownVtbl *)((char *)this + 152), &v2);
  if ( v2 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v2);
  }
  winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase::Reset((winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase *)(*((_QWORD *)this + 11) + 8LL));
  winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase::Reset((winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase *)(*((_QWORD *)this + 13) + 8LL));
  winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase::Reset((winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase *)(*((_QWORD *)this + 15) + 8LL));
}
