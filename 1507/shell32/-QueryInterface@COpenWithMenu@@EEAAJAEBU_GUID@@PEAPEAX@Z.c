/*
 * XREFs of ?QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180089950
 * Callers:
 *     IShellExtInit_Initialize @ 0x18007D608 (IShellExtInit_Initialize.c)
 *     ?QueryInterface@COpenWithMenu@@G7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D900 (-QueryInterface@COpenWithMenu@@G7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithMenu@@GBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D910 (-QueryInterface@COpenWithMenu@@GBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithMenu@@GCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D920 (-QueryInterface@COpenWithMenu@@GCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithMenu@@GCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D930 (-QueryInterface@COpenWithMenu@@GCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenWithMenu::QueryInterface(COpenWithMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180600AF0, a2, a3);
}
