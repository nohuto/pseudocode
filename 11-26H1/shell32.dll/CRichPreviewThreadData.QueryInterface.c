/*
 * XREFs of ?QueryInterface@CRichPreviewThreadData@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRichPreviewThreadData::QueryInterface(
        CRichPreviewThreadData *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805FA6C0, a2, a3);
}
