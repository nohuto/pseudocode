/*
 * XREFs of ?QueryInterface@CContextMenuExtensionImpl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180219270
 * Callers:
 *     ?QueryInterface@CContextMenuExtensionImpl@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801666A0 (-QueryInterface@CContextMenuExtensionImpl@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuExtensionImpl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801666B0 (-QueryInterface@CContextMenuExtensionImpl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContextMenuExtensionImpl::QueryInterface(
        CContextMenuExtensionImpl *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18062D030, a2, a3);
}
