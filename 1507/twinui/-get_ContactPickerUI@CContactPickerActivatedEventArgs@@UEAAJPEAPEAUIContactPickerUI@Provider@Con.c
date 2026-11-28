/*
 * XREFs of ?get_ContactPickerUI@CContactPickerActivatedEventArgs@@UEAAJPEAPEAUIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@@Z @ 0x1803F4EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPickerActivatedEventArgs::get_ContactPickerUI(
        LPSTREAM **this,
        struct Windows::ApplicationModel::Contacts::Provider::IContactPickerUI **a2)
{
  return CMarshaledInterface::_Unmarshal(this + 3, &GUID_e2cc1366_cf66_43c4_a96a_a5a112db4746, (void **)a2, 0);
}
