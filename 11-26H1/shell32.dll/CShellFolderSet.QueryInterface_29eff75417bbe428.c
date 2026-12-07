/*
 * XREFs of ?QueryInterface@CShellFolderSet@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CShellFolderSet@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CShellFolderSet::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CShellFolderSet::QueryInterface((CShellFolderSet *)(a1 - 16), a2, a3);
}
