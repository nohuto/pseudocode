/*
 * XREFs of ?_GetIEnumIDList@CMenuSFToolbar@@MEAAJKPEAPEAUIEnumIDList@@@Z @ 0x18054CEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_GetIEnumIDList(IUnknown *this, int a2, IUnknown **a3)
{
  int v5; // ebx

  v5 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD, _QWORD, IUnknown **))this[26].lpVtbl->QueryInterface
        + 4))(
         this[26].lpVtbl,
         0LL,
         a2 | 0x1000u,
         a3);
  if ( v5 >= 0 )
    IUnknown_SetSite(*a3, this + 47);
  return (unsigned int)v5;
}
