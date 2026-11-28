/*
 * XREFs of ?QueryInterface@CElementWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180097340
 * Callers:
 *     ?QueryInterface@CElementWithSite@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180165B60 (-QueryInterface@CElementWithSite@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNavigateButton@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801760D0 (-QueryInterface@CNavigateButton@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CElementWithSite::QueryInterface(CElementWithSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, a2, a3);
}
