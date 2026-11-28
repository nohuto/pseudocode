/*
 * XREFs of ?GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z @ 0x1803A7B60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x180263A9C (-CheckAndReportError@@YAJJ@Z.c)
 */

__int64 __fastcall CObservableItem::GetItem(CObservableItem *this, struct IItem **a2)
{
  *a2 = 0LL;
  if ( *((_QWORD *)this + 16) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IItem **))this + 16))(
             *((_QWORD *)this + 16),
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a2);
  else
    return CheckAndReportError(2147549183LL);
}
