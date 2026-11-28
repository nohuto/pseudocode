/*
 * XREFs of ?QueryInterface@CContextMenuExtensionImpl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0DF0
 * Callers:
 *     ?QueryInterface@CContextMenuExtensionImpl@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0E10 (-QueryInterface@CContextMenuExtensionImpl@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuExtensionImpl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0E20 (-QueryInterface@CContextMenuExtensionImpl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContextMenuExtensionImpl::QueryInterface(
        CContextMenuExtensionImpl *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18061EB40, a2, a3);
}
