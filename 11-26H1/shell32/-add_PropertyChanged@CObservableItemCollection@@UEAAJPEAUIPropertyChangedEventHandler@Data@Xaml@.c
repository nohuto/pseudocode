/*
 * XREFs of ?add_PropertyChanged@CObservableItemCollection@@UEAAJPEAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180380410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollection::add_PropertyChanged(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  if ( a2 )
    return Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             this + 20,
             a2,
             a2->lpVtbl[1].QueryInterface,
             a3);
  else
    return 2147942487LL;
}
