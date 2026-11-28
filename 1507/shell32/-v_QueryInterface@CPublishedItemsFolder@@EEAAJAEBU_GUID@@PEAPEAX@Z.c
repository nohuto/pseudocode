/*
 * XREFs of ?v_QueryInterface@CPublishedItemsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180395480
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_QueryInterface(
        CPublishedItemsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this - 3))(
           *((_QWORD *)this - 3),
           a2,
           a3);
}
