/*
 * XREFs of ?QueryInterface@CSendToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DBEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSendToMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSendToMenu::QueryInterface((LPUNKNOWN *)(a1 - 16), a2, a3);
}
