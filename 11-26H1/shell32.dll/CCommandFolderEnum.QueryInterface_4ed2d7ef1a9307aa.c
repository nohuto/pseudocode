/*
 * XREFs of ?QueryInterface@CCommandFolderEnum@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CCommandFolderEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CCommandFolderEnum::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommandFolderEnum::QueryInterface((CCommandFolderEnum *)(a1 - 16), a2, a3);
}
