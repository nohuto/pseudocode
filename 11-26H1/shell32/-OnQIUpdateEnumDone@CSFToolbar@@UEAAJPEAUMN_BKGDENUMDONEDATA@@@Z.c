/*
 * XREFs of ?OnQIUpdateEnumDone@CSFToolbar@@UEAAJPEAUMN_BKGDENUMDONEDATA@@@Z @ 0x180571BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x1805739B0 (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFToolbar::OnQIUpdateEnumDone(HDPA *this, struct _DPA ***a2)
{
  HDPA *v4; // rbx

  if ( *((_DWORD *)a2 + 2) == *((_DWORD *)this + 49) )
  {
    v4 = this - 22;
    CSFToolbar::_FilterAndMergeDPA((CSFToolbar *)(this - 22), **a2, this[14]);
    (*((void (__fastcall **)(HDPA *, struct _DPA *, HDPA))*v4 + 13))(v4, **a2, this[14]);
  }
  return 0LL;
}
