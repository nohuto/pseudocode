/*
 * XREFs of ?QueryInterface@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180426790
 * Callers:
 *     ?QueryInterface@?$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804267B0 (-QueryInterface@-$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTransferConfirmationProxy>::QueryInterface(
        char *a1,
        const struct _GUID *a2,
        char **a3)
{
  return ATL::AtlInternalQueryInterface(
           a1,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CTransferConfirmationProxy::_GetEntries'::`2'::_entries,
           a2,
           a3);
}
