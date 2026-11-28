/*
 * XREFs of ?QueryInterface@CIDLDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1280
 * Callers:
 *     ?QueryInterface@CIDLDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180360AA0 (-QueryInterface@CIDLDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIDLDropTarget::QueryInterface(CIDLDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805F5500, a2, a3);
}
