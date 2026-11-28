/*
 * XREFs of ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x18042DF90
 * Callers:
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x18042DFB0 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ @ 0x18042DFC0 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ @ 0x18042DFD0 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ @ 0x18042DFE0 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ @ 0x18042DFF0 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WCI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ @ 0x18042E000 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WDA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCStartMenuPin@@@ATL@@WGI@EAAKXZ @ 0x18042E010 (-AddRef@-$CComContainedObject@VCStartMenuPin@@@ATL@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComContainedObject<CTaskbandPin>::AddRef(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 8LL))(*(_QWORD *)(a1 + 64));
}
