/*
 * XREFs of ?CreateItemCollection@CDefView@@UEAAJPEAPEAUIItemCollection@@@Z @ 0x180273FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18007FD34 (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::CreateItemCollection(CDefView *this, struct IItemCollection **a2)
{
  int InitialCollection; // esi
  struct IItemCollection *v5; // rdi

  *((_DWORD *)this + 124) = 1;
  *a2 = 0LL;
  InitialCollection = CDefView::_CreateInitialCollection((__int64)this - 400, 1);
  if ( InitialCollection >= 0 )
  {
    v5 = (struct IItemCollection *)*((_QWORD *)this + 103);
    *a2 = v5;
    (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  return (unsigned int)InitialCollection;
}
