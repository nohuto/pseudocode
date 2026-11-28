/*
 * XREFs of ?QueryInterface@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180357810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall ATL::CComObject<CTransferConfirmationProxy>::QueryInterface(char *a1, const struct _GUID *a2, void **a3)
{
  return ATL::AtlInternalQueryInterface(
           a1,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CTransferConfirmationProxy::_GetEntries'::`2'::_entries,
           a2,
           a3);
}
