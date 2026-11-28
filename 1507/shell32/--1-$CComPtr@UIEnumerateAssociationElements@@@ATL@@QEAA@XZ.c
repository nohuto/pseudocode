/*
 * XREFs of ??1?$CComPtr@UIEnumerateAssociationElements@@@ATL@@QEAA@XZ @ 0x18002E9F0
 * Callers:
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x180071DB4 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180410C88 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 * Callees:
 *     ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x18002FDA0 (-Release@CAssocListEnum@CAssocList@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall ATL::CComPtr<IEnumerateAssociationElements>::~CComPtr<IEnumerateAssociationElements>(
        CAssocList::CAssocListEnum **a1)
{
  unsigned int (__fastcall *v1)(CAssocList::CAssocListEnum *__hidden); // rdi
  unsigned int result; // eax

  if ( *a1 )
  {
    v1 = *(unsigned int (__fastcall **)(CAssocList::CAssocListEnum *__hidden))(*(_QWORD *)*a1 + 16LL);
    if ( v1 == CAssocList::CAssocListEnum::Release )
      return CAssocList::CAssocListEnum::Release(*a1);
    else
      return v1(*a1);
  }
  return result;
}
