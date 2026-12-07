/*
 * XREFs of ?get_Verb@CContactVideoCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactVideoCallActivatedEventArgs::get_Verb(
        CContactVideoCallActivatedEventArgs *this,
        HSTRING *a2)
{
  return WindowsCreateString(L"Windows.Contact.VideoCall", 0x19u, a2);
}
