/*
 * XREFs of ?QueryInterface@CRecycleBinEnumMgr@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180242810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinEnumMgr::QueryInterface(CRecycleBinEnumMgr *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805F77C0, a2, a3);
}
