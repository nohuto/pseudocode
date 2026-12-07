/*
 * XREFs of ?QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CPlayCommandState@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CPlayCommandState::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CPlayCommandState::QueryInterface((CPlayCommandState *)(a1 - 16), a2, a3);
}
