/*
 * XREFs of ?QueryInterface@CUserFilesDescriptionEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E4BD0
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
