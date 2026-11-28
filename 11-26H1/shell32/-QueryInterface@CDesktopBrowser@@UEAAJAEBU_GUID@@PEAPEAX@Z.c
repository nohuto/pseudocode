/*
 * XREFs of ?QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013F3B0
 * Callers:
 *     ?QueryInterface@CDesktopBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D5D00 (-QueryInterface@CDesktopBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D5D10 (-QueryInterface@CDesktopBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D5D20 (-QueryInterface@CDesktopBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D5D30 (-QueryInterface@CDesktopBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D5D40 (-QueryInterface@CDesktopBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D5D50 (-QueryInterface@CDesktopBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D5D60 (-QueryInterface@CDesktopBrowser@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D5D70 (-QueryInterface@CDesktopBrowser@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D5D80 (-QueryInterface@CDesktopBrowser@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D5D90 (-QueryInterface@CDesktopBrowser@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D5DA0 (-QueryInterface@CDesktopBrowser@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopBrowser::QueryInterface(CDesktopBrowser *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805EE2D0, a2, a3);
}
