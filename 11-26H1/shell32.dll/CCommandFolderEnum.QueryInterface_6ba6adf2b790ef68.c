/*
 * XREFs of ?QueryInterface@CCommandFolderEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCommandFolderEnum@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandFolderEnum::QueryInterface(CCommandFolderEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCommandFolderEnum::QueryInterface'::`2'::qit, a2, a3);
}
