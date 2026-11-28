/*
 * XREFs of ?QueryInterface@CRTFPreviewHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180454D70
 * Callers:
 *     ?QueryInterface@CRTFPreviewHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180454D90 (-QueryInterface@CRTFPreviewHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRTFPreviewHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180454DA0 (-QueryInterface@CRTFPreviewHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRTFPreviewHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180454DB0 (-QueryInterface@CRTFPreviewHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRTFPreviewHandler::QueryInterface(CRTFPreviewHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180624480, a2, a3);
}
