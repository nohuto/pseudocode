/*
 * XREFs of ?remove_PropertyChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z @ 0x180380690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollection::remove_PropertyChanged(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::RemoveDelegate(
           this + 20,
           (struct IUnknown *)a2.value);
}
