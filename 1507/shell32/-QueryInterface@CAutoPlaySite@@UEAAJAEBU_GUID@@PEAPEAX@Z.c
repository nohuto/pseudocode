/*
 * XREFs of ?QueryInterface@CAutoPlaySite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D74D0
 * Callers:
 *     ?QueryInterface@CAutoPlaySite@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016A540 (-QueryInterface@CAutoPlaySite@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoPlaySite::QueryInterface(CAutoPlaySite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CAutoPlaySite::QueryInterface'::`2'::qit, a2, a3);
}
