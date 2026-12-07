/*
 * XREFs of ?QueryInterface@CToolBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CToolBand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CToolBand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CToolBand::QueryInterface((CToolBand *)(a1 - 24), a2, a3);
}
