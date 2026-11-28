/*
 * XREFs of ?GetFilterCondition@CFilterWorkerItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030B320
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilterWorkerItem::GetFilterCondition(CFilterWorkerItem *this, const struct _GUID *a2, void **a3)
{
  *a3 = 0LL;
  return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 3))(
           *((_QWORD *)this + 3),
           a2,
           a3);
}
