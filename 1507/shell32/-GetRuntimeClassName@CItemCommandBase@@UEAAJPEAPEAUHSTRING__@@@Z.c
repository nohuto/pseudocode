/*
 * XREFs of ?GetRuntimeClassName@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804717F0
 * Callers:
 *     ?GetRuntimeClassName@CItemCommandBase@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180172160 (-GetRuntimeClassName@CItemCommandBase@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180172170 (-GetRuntimeClassName@CItemCommandBase@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180172180 (-GetRuntimeClassName@CItemCommandBase@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180172190 (-GetRuntimeClassName@CItemCommandBase@@WEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemCommandBase::GetRuntimeClassName(CItemCommandBase *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ItemCommand", 0x24u, a2);
}
