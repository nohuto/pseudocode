/*
 * XREFs of ?QueryInterface@CAppSuggestedLocationsFolderEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045A3D0
 * Callers:
 *     ?QueryInterface@CAppSuggestedLocationsFolderEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045A3F0 (-QueryInterface@CAppSuggestedLocationsFolderEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
