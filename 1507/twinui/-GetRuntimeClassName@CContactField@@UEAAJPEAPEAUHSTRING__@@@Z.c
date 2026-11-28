/*
 * XREFs of ?GetRuntimeClassName@CContactField@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803CD180
 * Callers:
 *     ?GetRuntimeClassName@CContactField@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180158360 (-GetRuntimeClassName@CContactField@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactField::GetRuntimeClassName(CContactField *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Contacts.ContactField", 0x2Eu, a2);
}
