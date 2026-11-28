/*
 * XREFs of ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180148FD0
 * Callers:
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042F170 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042F180 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042F190 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042F1A0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042F1B0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042F1C0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042F1D0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall ATL::CComObject<CTaskbandPin>::QueryInterface(CTaskbandPin *a1, const struct _GUID *a2, void **a3)
{
  return CTaskbandPin::_InternalQueryInterface(a1, a2, a3);
}
