/*
 * XREFs of ?remove_VectorChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z @ 0x1803806B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollection::remove_VectorChanged(RTL_SRWLOCK *this, struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::RemoveDelegate(
           this + 22,
           (struct IUnknown *)a2.value);
}
