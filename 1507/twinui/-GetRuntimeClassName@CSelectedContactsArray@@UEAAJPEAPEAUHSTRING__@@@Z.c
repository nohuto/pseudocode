/*
 * XREFs of ?GetRuntimeClassName@CSelectedContactsArray@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803C3000
 * Callers:
 *     ?GetRuntimeClassName@CSelectedContactsArray@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180157910 (-GetRuntimeClassName@CSelectedContactsArray@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSelectedContactsArray::GetRuntimeClassName(CSelectedContactsArray *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.ApplicationModel.Contacts.ContactInformation>",
           0x62u,
           a2);
}
