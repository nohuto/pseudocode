/*
 * XREFs of ?GetRuntimeClassName@CContactInstantMessageField@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803CD1C0
 * Callers:
 *     ?GetRuntimeClassName@CContactInstantMessageField@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801583A0 (-GetRuntimeClassName@CContactInstantMessageField@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactInstantMessageField@@WEI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801583B0 (-GetRuntimeClassName@CContactInstantMessageField@@WEI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactInstantMessageField::GetRuntimeClassName(CContactInstantMessageField *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Contacts.ContactInstantMessageField", 0x3Cu, a2);
}
