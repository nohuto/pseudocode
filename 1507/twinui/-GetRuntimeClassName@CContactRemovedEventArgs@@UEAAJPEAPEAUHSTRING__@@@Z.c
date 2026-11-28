/*
 * XREFs of ?GetRuntimeClassName@CContactRemovedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803DBD10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactRemovedEventArgs::GetRuntimeClassName(CContactRemovedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Contacts.Provider.ContactRemovedEventArgs", 0x42u, a2);
}
