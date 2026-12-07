/*
 * XREFs of ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall ATL::CComObject<CClientExtractIcon>::QueryInterface(char *a1, const struct _GUID *a2, char **a3)
{
  return ATL::AtlInternalQueryInterface(
           a1,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CClientExtractIcon::_GetEntries'::`2'::_entries,
           a2,
           a3);
}
