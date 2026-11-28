/*
 * XREFs of ?GetRuntimeClassName@CContactPicker@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803C2FA0
 * Callers:
 *     ?GetRuntimeClassName@CContactPicker@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180157890 (-GetRuntimeClassName@CContactPicker@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPicker@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801578A0 (-GetRuntimeClassName@CContactPicker@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactPicker::GetRuntimeClassName(CContactPicker *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Contacts.ContactPicker", 0x2Fu, a2);
}
