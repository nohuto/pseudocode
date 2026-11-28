/*
 * XREFs of ?QueryInterface@CRichPreviewThreadParams@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EC410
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
