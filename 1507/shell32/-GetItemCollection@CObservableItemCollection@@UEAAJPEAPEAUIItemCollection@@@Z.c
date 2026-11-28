/*
 * XREFs of ?GetItemCollection@CObservableItemCollection@@UEAAJPEAPEAUIItemCollection@@@Z @ 0x1803A7BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CObservableItemCollection::GetItemCollection(
        CObservableItemCollection *this,
        struct IItemCollection **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IItemCollection **))this + 11))(
           *((_QWORD *)this + 11),
           &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
           a2);
}
