/*
 * XREFs of ?QueryInterface@CEnumPropStg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E7180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumPropStg::QueryInterface(CEnumPropStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180621090, a2, a3);
}
