/*
 * XREFs of ?GetItemStore@CChangeRecordArray@@UEAAJPEAPEAUIItemStore@@@Z @ 0x180502AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CChangeRecordArray::GetItemStore(CChangeRecordArray *this, struct IItemStore **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IItemStore **))this + 2))(
           *((_QWORD *)this + 2),
           &GUID_df44cd5d_9ae9_4935_980a_e8add2246d41,
           a2);
}
