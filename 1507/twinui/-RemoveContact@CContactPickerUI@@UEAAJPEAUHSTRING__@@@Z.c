/*
 * XREFs of ?RemoveContact@CContactPickerUI@@UEAAJPEAUHSTRING__@@@Z @ 0x1803F4590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactPickerUI::RemoveContact(__int64 this, HSTRING a2)
{
  return CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>::_RemoveFromBasket(
           this,
           a2);
}
