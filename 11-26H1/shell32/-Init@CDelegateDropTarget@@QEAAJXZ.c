/*
 * XREFs of ?Init@CDelegateDropTarget@@QEAAJXZ @ 0x1801BA074
 * Callers:
 *     ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z @ 0x180180E70 (-v_Show@CMenuStaticToolbar@@UEAAXHH@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x18057546C (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateDropTarget::Init(CDelegateDropTarget *this)
{
  HWND *v1; // rbx
  HWND *v2; // rdi
  unsigned int v3; // esi

  v1 = (HWND *)((char *)this + 40);
  v2 = (HWND *)((char *)this + 32);
  v3 = (*(__int64 (__fastcall **)(CDelegateDropTarget *, char *, char *))(*(_QWORD *)this + 56LL))(
         this,
         (char *)this + 32,
         (char *)this + 40);
  if ( *v2 != *v1 && !IsChild(*v2, *v1) )
  {
    *v1 = 0LL;
    *v2 = 0LL;
  }
  return v3;
}
