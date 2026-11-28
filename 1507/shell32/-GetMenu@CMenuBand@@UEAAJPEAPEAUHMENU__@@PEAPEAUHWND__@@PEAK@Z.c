/*
 * XREFs of ?GetMenu@CMenuBand@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z @ 0x18005DC30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMenu@CMenuStaticToolbar@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z @ 0x1800603A0 (-GetMenu@CMenuStaticToolbar@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuBand::GetMenu(CMenuBand *this, HMENU *a2, HWND *a3, unsigned int *a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v6)(CMenuStaticToolbar *__hidden, HMENU *, HWND *, unsigned int *); // rdi

  v4 = *((_QWORD *)this + 11);
  result = 2147500037LL;
  if ( v4 )
  {
    v6 = *(__int64 (__fastcall **)(CMenuStaticToolbar *__hidden, HMENU *, HWND *, unsigned int *))(*(_QWORD *)v4 + 216LL);
    if ( v6 == CMenuStaticToolbar::GetMenu )
      return CMenuStaticToolbar::GetMenu(*((CMenuStaticToolbar **)this + 11), a2, a3, a4);
    else
      return v6(*((CMenuStaticToolbar **)this + 11), a2, a3, a4);
  }
  return result;
}
