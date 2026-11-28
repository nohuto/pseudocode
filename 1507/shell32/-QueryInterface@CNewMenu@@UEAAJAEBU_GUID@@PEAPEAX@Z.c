/*
 * XREFs of ?QueryInterface@CNewMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049FC80
 * Callers:
 *     ?QueryInterface@CNewMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172D40 (-QueryInterface@CNewMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNewMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172D50 (-QueryInterface@CNewMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNewMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172D60 (-QueryInterface@CNewMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNewMenu::QueryInterface(CNewMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180631450, a2, a3);
}
