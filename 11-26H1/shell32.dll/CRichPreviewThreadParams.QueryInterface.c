/*
 * XREFs of ?QueryInterface@CRichPreviewThreadParams@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRichPreviewThreadParams::QueryInterface(
        CRichPreviewThreadParams *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CRichPreviewThreadParams::QueryInterface'::`2'::qit, a2, a3);
}
