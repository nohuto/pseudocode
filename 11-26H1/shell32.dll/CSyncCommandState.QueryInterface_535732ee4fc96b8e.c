/*
 * XREFs of ?QueryInterface@CSyncCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CSyncCommandState@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CSyncCommandState::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSyncCommandState::QueryInterface((CSyncCommandState *)(a1 - 24), a2, a3);
}
