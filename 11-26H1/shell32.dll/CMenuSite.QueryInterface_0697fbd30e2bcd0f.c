/*
 * XREFs of ?QueryInterface@CMenuSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMenuSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CMenuSite::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMenuSite::QueryInterface((CMenuSite *)(a1 - 48), a2, a3);
}
