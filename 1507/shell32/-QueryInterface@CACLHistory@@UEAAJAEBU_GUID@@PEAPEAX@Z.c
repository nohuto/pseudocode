/*
 * XREFs of ?QueryInterface@CACLHistory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLHistory::QueryInterface(CACLHistory *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806183F0, a2, a3);
}
