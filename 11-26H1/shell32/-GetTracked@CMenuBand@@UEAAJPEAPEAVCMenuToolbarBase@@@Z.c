/*
 * XREFs of ?GetTracked@CMenuBand@@UEAAJPEAPEAVCMenuToolbarBase@@@Z @ 0x180556010
 * Callers:
 *     ?v_ForwardMouseMessage@CMenuSFToolbar@@UEAAXI_K_J@Z @ 0x18056E030 (-v_ForwardMouseMessage@CMenuSFToolbar@@UEAAXI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::GetTracked(CMenuBand *this, struct CMenuToolbarBase **a2)
{
  struct CMenuToolbarBase *v2; // rcx

  v2 = (struct CMenuToolbarBase *)*((_QWORD *)this + 13);
  *a2 = v2;
  if ( !v2 )
    return 2147500037LL;
  (*(void (__fastcall **)(struct CMenuToolbarBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return 0LL;
}
