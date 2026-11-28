/*
 * XREFs of ?v_Close@CMenuSFToolbar@@UEAAXXZ @ 0x18056DE30
 * Callers:
 *     <none>
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x180047850 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180575750 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::v_Close(CMenuSFToolbar *this)
{
  HWND v2; // rcx
  HWND *v3; // rax

  CMenuToolbarBase::EmptyToolbar(this);
  CSFToolbar::_UnregisterToolbar((CMenuSFToolbar *)((char *)this - 376));
  v2 = (HWND)*((_QWORD *)this - 18);
  v3 = (HWND *)((char *)this + 16);
  if ( !v2 )
  {
    v2 = *v3;
    if ( !*v3 )
      v2 = 0LL;
  }
  *((_QWORD *)this - 18) = 0LL;
  *v3 = 0LL;
  *((_QWORD *)this - 17) = 0LL;
  if ( v2 )
    DestroyWindow(v2);
}
