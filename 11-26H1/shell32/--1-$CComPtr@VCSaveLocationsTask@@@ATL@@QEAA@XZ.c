/*
 * XREFs of ??1?$CComPtr@VCSaveLocationsTask@@@ATL@@QEAA@XZ @ 0x180523374
 * Callers:
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180524160 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     _CLibrarySimpleRibbonCommand::Invoke_::_1_::dtor$4 @ 0x1805D9854 (_CLibrarySimpleRibbonCommand--Invoke_--_1_--dtor$4.c)
 * Callees:
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x180529A2C (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 */

unsigned int __fastcall ATL::CComPtr<CSaveLocationsTask>::~CComPtr<CSaveLocationsTask>(CManageLibraryTaskBase **a1)
{
  CManageLibraryTaskBase *v1; // rcx
  unsigned int result; // eax

  v1 = *a1;
  if ( v1 )
    return CManageLibraryTaskBase::Release(v1);
  return result;
}
