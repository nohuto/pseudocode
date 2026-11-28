/*
 * XREFs of ?get_Verb@CContactPostActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1805765B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactPostActivatedEventArgs::get_Verb(CContactPostActivatedEventArgs *this, HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"Windows.Contact.Post", 0x14u, a2);
}
