/*
 * XREFs of ?remove_CanExecuteChanged@CItemCommandBase@@UEAAJUEventRegistrationToken@@@Z @ 0x1804A3B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemCommandBase::remove_CanExecuteChanged(RTL_SRWLOCK *this, struct EventRegistrationToken a2)
{
  return Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::RemoveDelegate(
           this + 18,
           (struct IUnknown *)a2.value);
}
