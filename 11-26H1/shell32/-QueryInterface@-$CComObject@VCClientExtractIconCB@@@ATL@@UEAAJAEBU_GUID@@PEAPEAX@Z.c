/*
 * XREFs of ?QueryInterface@?$CComObject@VCClientExtractIconCB@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180430CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CClientExtractIconCB>::QueryInterface(char *a1, const struct _GUID *a2, char **a3)
{
  return ATL::AtlInternalQueryInterface(
           a1,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CClientExtractIconCB::_GetEntries'::`2'::_entries,
           a2,
           a3);
}
