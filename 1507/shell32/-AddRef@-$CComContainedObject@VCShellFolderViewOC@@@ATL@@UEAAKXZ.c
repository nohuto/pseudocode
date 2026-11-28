/*
 * XREFs of ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804A7F50
 * Callers:
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ @ 0x180173050 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ @ 0x180173060 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ @ 0x180173070 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ @ 0x180173080 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ @ 0x180173090 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ @ 0x1801730A0 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ @ 0x1801730B0 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ @ 0x1801730C0 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ @ 0x1801730D0 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ @ 0x1801730E0 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ @ 0x1801730F0 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ATL::CComContainedObject<CShellFolderViewOC>::AddRef(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 296) + 8LL))(*(_QWORD *)(a1 + 296));
}
