/*
 * XREFs of ?GetRuntimeClassName@CCachedFileUpdaterUI@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803DBCB0
 * Callers:
 *     ?GetRuntimeClassName@CCachedFileUpdaterUI@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180159230 (-GetRuntimeClassName@CCachedFileUpdaterUI@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterUI@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180159240 (-GetRuntimeClassName@CCachedFileUpdaterUI@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCachedFileUpdaterUI::GetRuntimeClassName(CCachedFileUpdaterUI *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Storage.Provider.CachedFileUpdaterUI", 0x2Cu, a2);
}
