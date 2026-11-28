/*
 * XREFs of ?get_accParent@CSHAccessibleHWNDBase@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180508E90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSHAccessibleHWNDBase::get_accParent(CSHAccessibleHWNDBase *this, struct IDispatch **a2)
{
  unsigned int v3; // esi
  HWND v4; // rbx

  *a2 = 0LL;
  v3 = 1;
  v4 = (HWND)(*(__int64 (__fastcall **)(CSHAccessibleHWNDBase *))(*(_QWORD *)this + 232LL))(this);
  if ( IsWindow(v4) )
    return (unsigned int)AccessibleObjectFromWindow(v4, 0, &GUID_00020400_0000_0000_c000_000000000046, (void **)a2);
  return v3;
}
