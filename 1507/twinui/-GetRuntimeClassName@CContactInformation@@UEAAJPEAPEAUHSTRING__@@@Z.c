/*
 * XREFs of ?GetRuntimeClassName@CContactInformation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803C2F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactInformation::GetRuntimeClassName(CContactInformation *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Contacts.ContactInformation", 0x34u, a2);
}
