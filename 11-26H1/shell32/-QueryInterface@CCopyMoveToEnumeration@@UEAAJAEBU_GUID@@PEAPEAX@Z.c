/*
 * XREFs of ?QueryInterface@CCopyMoveToEnumeration@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E4090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyMoveToEnumeration::QueryInterface(
        CCopyMoveToEnumeration *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CCopyMoveToEnumeration::QueryInterface'::`2'::qit, a2, a3);
}
