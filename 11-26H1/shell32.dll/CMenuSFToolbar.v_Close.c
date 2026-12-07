/*
 * XREFs of ?v_Close@CMenuSFToolbar@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ
 */

void __fastcall CMenuSFToolbar::v_Close(CMenuSFToolbar *this)
{
  __int64 v2; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v3; // r8
  HWND v4; // rcx
  HWND *v5; // rax

  CMenuToolbarBase::EmptyToolbar(this);
  CSFToolbar::_UnregisterToolbar((CMenuSFToolbar *)((char *)this - 376), v2, v3);
  v4 = (HWND)*((_QWORD *)this - 18);
  v5 = (HWND *)((char *)this + 16);
  if ( !v4 )
  {
    v4 = *v5;
    if ( !*v5 )
    {
      v4 = 0LL;
    }
  }
  *((_QWORD *)this - 18) = 0LL;
  *v5 = 0LL;
  *((_QWORD *)this - 17) = 0LL;
  if ( v4 )
  {
    DestroyWindow(v4);
  }
}
