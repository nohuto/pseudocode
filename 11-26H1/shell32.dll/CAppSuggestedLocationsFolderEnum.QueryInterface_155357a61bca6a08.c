/*
 * XREFs of ?QueryInterface@CAppSuggestedLocationsFolderEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CAppSuggestedLocationsFolderEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppSuggestedLocationsFolderEnum::QueryInterface(
        CAppSuggestedLocationsFolderEnum *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180624510, a2, a3);
}
