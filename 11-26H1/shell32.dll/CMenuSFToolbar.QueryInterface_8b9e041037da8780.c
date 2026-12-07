/*
 * XREFs of ?QueryInterface@CMenuSFToolbar@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CMenuSFToolbar::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return CMenuSFToolbar::QueryInterface((CMenuBand **)(a1 - 384), a2, a3);
}
