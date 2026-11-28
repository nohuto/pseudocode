/*
 * XREFs of ?GetRuntimeClassName@CContactLocationField@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803CD1E0
 * Callers:
 *     ?GetRuntimeClassName@CContactLocationField@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801583C0 (-GetRuntimeClassName@CContactLocationField@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactLocationField@@WEI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801583D0 (-GetRuntimeClassName@CContactLocationField@@WEI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactLocationField::GetRuntimeClassName(CContactLocationField *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Contacts.ContactLocationField", 0x36u, a2);
}
