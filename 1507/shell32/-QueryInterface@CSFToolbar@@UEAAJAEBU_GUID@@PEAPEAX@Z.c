/*
 * XREFs of ?QueryInterface@CSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053D900
 * Callers:
 *     ?QueryInterface@CSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175230 (-QueryInterface@CSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175240 (-QueryInterface@CSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175250 (-QueryInterface@CSFToolbar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175260 (-QueryInterface@CSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175270 (-QueryInterface@CSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSFToolbar::QueryInterface(CSFToolbar *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180632990, a2, a3);
}
