/*
 * XREFs of ?GetChangeCount@CPinnedList@@UEAAJPEAK@Z @ 0x180131E30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?v_GetChangeCount@CTaskbandPin@@MEAAJPEAK@Z @ 0x180132150 (-v_GetChangeCount@CTaskbandPin@@MEAAJPEAK@Z.c)
 */

int __fastcall CPinnedList::GetChangeCount(CPinnedList *this, unsigned int *a2)
{
  int (*v2)(CTaskbandPin *__hidden, unsigned int *); // rdi

  v2 = *(int (**)(CTaskbandPin *__hidden, unsigned int *))(*((_QWORD *)this - 2) + 144LL);
  if ( v2 == CTaskbandPin::v_GetChangeCount )
    return CTaskbandPin::v_GetChangeCount((CPinnedList *)((char *)this - 16), a2);
  else
    return ((__int64 (__fastcall *)(char *, unsigned int *))v2)((char *)this - 16, a2);
}
