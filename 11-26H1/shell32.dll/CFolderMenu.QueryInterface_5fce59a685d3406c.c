/*
 * XREFs of ?QueryInterface@CFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CFolderMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolderMenu::QueryInterface((CFolderMenu *)(a1 - 16), a2, a3);
}
