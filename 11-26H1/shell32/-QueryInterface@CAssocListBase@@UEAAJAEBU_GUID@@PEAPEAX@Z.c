/*
 * XREFs of ?QueryInterface@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A12C0
 * Callers:
 *     ?QueryInterface@CAssocListBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A12E0 (-QueryInterface@CAssocListBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocListBase::QueryInterface(CAssocListBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CAssocListBase::QueryInterface'::`2'::qit, a2, a3);
}
