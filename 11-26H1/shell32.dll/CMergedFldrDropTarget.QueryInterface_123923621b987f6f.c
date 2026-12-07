/*
 * XREFs of ?QueryInterface@CMergedFldrDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CMergedFldrDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z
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
