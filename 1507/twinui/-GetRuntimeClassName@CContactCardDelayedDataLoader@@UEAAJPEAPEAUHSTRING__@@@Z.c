/*
 * XREFs of ?GetRuntimeClassName@CContactCardDelayedDataLoader@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18022B120
 * Callers:
 *     ?GetRuntimeClassName@CContactCardDelayedDataLoader@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014E2C0 (-GetRuntimeClassName@CContactCardDelayedDataLoader@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactCardDelayedDataLoader::GetRuntimeClassName(CContactCardDelayedDataLoader *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Contacts.ContactCardDelayedDataLoader", 0x3Eu, a2);
}
