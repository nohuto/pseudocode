/*
 * XREFs of ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x180399D30
 * Callers:
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x18016D240 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ @ 0x18016D250 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ @ 0x18016D260 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCStartMenuPin@@@ATL@@WFI@EAAKXZ @ 0x18016D270 (-AddRef@-$CComContainedObject@VCStartMenuPin@@@ATL@@WFI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ @ 0x18016DF60 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ATL::CComContainedObject<CTaskbandPin>::AddRef(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 8LL))(*(_QWORD *)(a1 + 48));
}
