/*
 * XREFs of ?QueryInterface@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A12F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocListBase::CAssocListBaseEnum::QueryInterface(
        CAssocListBase::CAssocListBaseEnum *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CAssocListBase::CAssocListBaseEnum::QueryInterface'::`2'::qit, a2, a3);
}
