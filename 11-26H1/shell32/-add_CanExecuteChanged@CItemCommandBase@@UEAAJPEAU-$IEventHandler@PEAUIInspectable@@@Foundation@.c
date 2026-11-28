/*
 * XREFs of ?add_CanExecuteChanged@CItemCommandBase@@UEAAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1804A39F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemCommandBase::add_CanExecuteChanged(RTL_SRWLOCK *a1, struct IUnknown *a2, struct IUnknown **a3)
{
  if ( a2 )
    return Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             a1 + 18,
             a2,
             a2->lpVtbl[1].QueryInterface,
             a3);
  else
    return 2147942487LL;
}
