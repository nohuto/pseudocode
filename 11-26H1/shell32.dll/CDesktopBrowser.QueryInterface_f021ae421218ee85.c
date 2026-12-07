/*
 * XREFs of ?QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CDesktopBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDesktopBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDesktopBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDesktopBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDesktopBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDesktopBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDesktopBrowser@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDesktopBrowser@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDesktopBrowser@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDesktopBrowser@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDesktopBrowser@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopBrowser::QueryInterface(CDesktopBrowser *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805EE2D0, a2, a3);
}
