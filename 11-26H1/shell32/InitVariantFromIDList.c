/*
 * XREFs of InitVariantFromIDList @ 0x1801F3C84
 * Callers:
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x1802255A0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     SHOpenOrGetWebBrowserApp @ 0x1803654C0 (SHOpenOrGetWebBrowserApp.c)
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x18046D240 (-NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall InitVariantFromIDList(const ITEMIDLIST *a1, VARIANT *a2)
{
  UINT v4; // eax

  v4 = ILGetSize(a1);
  return InitVariantFromBuffer(a1, v4, a2);
}
