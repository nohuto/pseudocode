/*
 * XREFs of ?QueryInterface@CRemovePropertiesDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180431FA0
 * Callers:
 *     ?QueryInterface@CRemovePropertiesDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180431FC0 (-QueryInterface@CRemovePropertiesDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemovePropertiesDropTarget::QueryInterface(
        CRemovePropertiesDropTarget *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180623D60, a2, a3);
}
