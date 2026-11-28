/*
 * XREFs of ?QueryInterface@CFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18046E420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolderMenu::QueryInterface((CFolderMenu *)(a1 - 48), a2, a3);
}
