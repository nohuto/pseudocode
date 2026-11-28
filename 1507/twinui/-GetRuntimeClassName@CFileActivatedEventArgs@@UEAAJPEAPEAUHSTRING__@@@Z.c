/*
 * XREFs of ?GetRuntimeClassName@CFileActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801FB2F0
 * Callers:
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014D4C0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014D4D0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014D4E0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014D4F0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014D500 (-GetRuntimeClassName@CFileActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014D510 (-GetRuntimeClassName@CFileActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WNI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014D520 (-GetRuntimeClassName@CFileActivatedEventArgs@@WNI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WOA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014D530 (-GetRuntimeClassName@CFileActivatedEventArgs@@WOA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WOI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014D540 (-GetRuntimeClassName@CFileActivatedEventArgs@@WOI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WPA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014D550 (-GetRuntimeClassName@CFileActivatedEventArgs@@WPA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::GetRuntimeClassName(CFileActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.FileActivatedEventArgs", 0x3Au, a2);
}
