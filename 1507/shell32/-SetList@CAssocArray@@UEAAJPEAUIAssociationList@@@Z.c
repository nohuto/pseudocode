/*
 * XREFs of ?SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z @ 0x1800779A0
 * Callers:
 *     AssocCreateForFile @ 0x18002ED74 (AssocCreateForFile.c)
 * Callees:
 *     ?_Reset@CAssocArray@@AEAAXXZ @ 0x180077670 (-_Reset@CAssocArray@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocArray::SetList(CAssocArray *this, struct IAssociationList *a2)
{
  CAssocArray::_Reset((CAssocArray *)((char *)this - 16));
  *((_QWORD *)this + 2) = a2;
  (*(void (__fastcall **)(struct IAssociationList *))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
