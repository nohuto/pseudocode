/*
 * XREFs of ??1?$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ @ 0x18002F460
 * Callers:
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x18006D914 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180071640 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x180071DB4 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 * Callees:
 *     ?Release@CAssocList@@UEAAKXZ @ 0x180030700 (-Release@CAssocList@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall ATL::CComPtr<IAssociationList>::~CComPtr<IAssociationList>(CAssocList **a1)
{
  unsigned int (__fastcall *v1)(CAssocList *__hidden); // rdi
  unsigned int result; // eax

  if ( *a1 )
  {
    v1 = *(unsigned int (__fastcall **)(CAssocList *__hidden))(*(_QWORD *)*a1 + 16LL);
    if ( v1 == CAssocList::Release )
      return CAssocList::Release(*a1);
    else
      return v1(*a1);
  }
  return result;
}
