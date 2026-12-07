/*
 * XREFs of ?QueryInterface@CCopyMoveToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CCopyMoveToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CCopyMoveToMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCopyMoveToMenu::QueryInterface((CCopyMoveToMenu *)(a1 - 16), a2, a3);
}
