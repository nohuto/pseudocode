/*
 * XREFs of ?QueryInterface@CEnumStartMenuItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805A36D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumStartMenuItem::QueryInterface(CEnumStartMenuItem *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CEnumStartMenuItem::QueryInterface'::`2'::qit, a2, a3);
}
