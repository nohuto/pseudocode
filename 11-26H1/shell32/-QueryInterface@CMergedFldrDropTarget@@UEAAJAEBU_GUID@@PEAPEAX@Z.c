/*
 * XREFs of ?QueryInterface@CMergedFldrDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1260
 * Callers:
 *     ?QueryInterface@CMergedFldrDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804160C0 (-QueryInterface@CMergedFldrDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMergedFldrDropTarget::QueryInterface(
        CMergedFldrDropTarget *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805F54D0, a2, a3);
}
