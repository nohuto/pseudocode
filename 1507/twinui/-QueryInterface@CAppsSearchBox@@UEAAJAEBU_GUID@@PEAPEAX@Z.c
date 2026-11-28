/*
 * XREFs of ?QueryInterface@CAppsSearchBox@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029D460
 * Callers:
 *     ?QueryInterface@CAppsSearchBox@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180152FB0 (-QueryInterface@CAppsSearchBox@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppsSearchBox@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180152FC0 (-QueryInterface@CAppsSearchBox@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppsSearchBox@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180152FD0 (-QueryInterface@CAppsSearchBox@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppsSearchBox::QueryInterface(CAppsSearchBox *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CAppsSearchBox::QueryInterface'::`2'::qit, a2, a3);
}
