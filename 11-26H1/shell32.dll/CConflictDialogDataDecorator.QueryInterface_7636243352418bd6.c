/*
 * XREFs of ?QueryInterface@CConflictDialogDataDecorator@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CConflictDialogDataDecorator@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CConflictDialogDataDecorator::QueryInterface(
        CConflictDialogDataDecorator *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CConflictDialogDataDecorator::QueryInterface'::`2'::s_rgQitab, a2, a3);
}
