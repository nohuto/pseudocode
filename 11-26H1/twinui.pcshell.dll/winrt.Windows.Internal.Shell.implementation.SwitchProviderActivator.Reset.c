/*
 * XREFs of ?Reset@SwitchProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$com_ptr@UIMultitaskingViewVisibilityNotification@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchProviderActivator::Reset(
        winrt::Windows::Internal::Shell::implementation::SwitchProviderActivator *this)
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  winrt::com_ptr<IMultitaskingViewVisibilityNotification>::operator=((IUnknownVtbl *)this + 2, &v1);
  if ( v1 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v1);
  }
}
