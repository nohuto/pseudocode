/*
 * XREFs of ?QueryInterface@CUserFilesDescriptionEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180363940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUserFilesDescriptionEnum::QueryInterface(
        CUserFilesDescriptionEnum *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CUserFilesDescriptionEnum::QueryInterface'::`2'::qit, a2, a3);
}
