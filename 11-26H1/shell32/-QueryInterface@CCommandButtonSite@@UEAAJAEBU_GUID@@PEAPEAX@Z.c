/*
 * XREFs of ?QueryInterface@CCommandButtonSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A1490
 * Callers:
 *     ?QueryInterface@CCommandButtonSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A14B0 (-QueryInterface@CCommandButtonSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandButtonSite@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A14C0 (-QueryInterface@CCommandButtonSite@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandButtonSite::QueryInterface(CCommandButtonSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCommandButtonSite::QueryInterface'::`2'::qit, a2, a3);
}
