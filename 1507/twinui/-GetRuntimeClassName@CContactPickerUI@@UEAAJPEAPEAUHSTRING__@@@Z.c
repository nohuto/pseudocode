/*
 * XREFs of ?GetRuntimeClassName@CContactPickerUI@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803DBCF0
 * Callers:
 *     ?GetRuntimeClassName@CContactPickerUI@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180159290 (-GetRuntimeClassName@CContactPickerUI@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801592A0 (-GetRuntimeClassName@CContactPickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPickerUI@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801592B0 (-GetRuntimeClassName@CContactPickerUI@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactPickerUI::GetRuntimeClassName(CContactPickerUI *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Contacts.Provider.ContactPickerUI", 0x3Au, a2);
}
