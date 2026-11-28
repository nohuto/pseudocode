/*
 * XREFs of ?GetList@CAssocArray@@UEAAJPEAPEAUIAssociationList@@@Z @ 0x180410660
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocArray::GetList(CAssocArray *this, struct IAssociationList **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IAssociationList **); // rdi

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IAssociationList **))*((_QWORD *)this + 2);
  if ( v2 )
    return (**v2)(*((_QWORD *)this + 2), &GUID_15ec2951_0a42_4807_a3fe_4111ee1194d4, a2);
  else
    return 2147549183LL;
}
