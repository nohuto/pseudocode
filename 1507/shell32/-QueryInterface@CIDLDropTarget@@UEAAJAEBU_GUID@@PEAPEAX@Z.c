/*
 * XREFs of ?QueryInterface@CIDLDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C36A0
 * Callers:
 *     ?QueryInterface@CMergedFldrDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169AA0 (-QueryInterface@CMergedFldrDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIDLDropTarget::QueryInterface(CIDLDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062E740, a2, a3);
}
