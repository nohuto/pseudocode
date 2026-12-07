/*
 * XREFs of ?QueryInterface@CPFDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPFDropTarget::QueryInterface(CPFDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180623BD0, a2, a3);
}
