/*
 * XREFs of ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x180399FF0
 * Callers:
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ @ 0x18016D340 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@W7EAAKXZ @ 0x18016E040 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ @ 0x18016E050 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ @ 0x18016E060 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WFI@EAAKXZ @ 0x18016E070 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WFI@EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ATL::CComContainedObject<CStartMenuPin>::Release(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
}
