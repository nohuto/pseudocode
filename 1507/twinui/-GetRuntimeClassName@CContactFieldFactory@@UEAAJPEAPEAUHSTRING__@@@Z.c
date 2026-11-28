/*
 * XREFs of ?GetRuntimeClassName@CContactFieldFactory@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803CD1A0
 * Callers:
 *     ?GetRuntimeClassName@CContactFieldFactory@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180158370 (-GetRuntimeClassName@CContactFieldFactory@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactFieldFactory@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180158380 (-GetRuntimeClassName@CContactFieldFactory@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactFieldFactory@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180158390 (-GetRuntimeClassName@CContactFieldFactory@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactFieldFactory::GetRuntimeClassName(CContactFieldFactory *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Contacts.ContactFieldFactory", 0x35u, a2);
}
