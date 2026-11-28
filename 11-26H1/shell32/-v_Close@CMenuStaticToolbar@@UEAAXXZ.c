/*
 * XREFs of ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x180047630
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x1800475C4 (RemoveWindowSubclass.c)
 *     ?v_Close@CMenuToolbarBase@@UEAAXXZ @ 0x1800476A0 (-v_Close@CMenuToolbarBase@@UEAAXXZ.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180236E84 (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

void __fastcall CMenuStaticToolbar::v_Close(
        HWND *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4)
{
  HWND v5; // rcx

  if ( this[2] )
  {
    CNotifySubclassWndProc::_UnregisterWindow((CNotifySubclassWndProc *)(this + 34), a2, a3, a4);
    RemoveWindowSubclass(this[2], CNotifySubclassWndProc::s_SubclassWndProc, 0x43484EuLL);
  }
  CMenuToolbarBase::v_Close((CMenuToolbarBase *)this);
  v5 = this[39];
  if ( v5 )
  {
    DestroyWindow(v5);
    this[39] = 0LL;
  }
}
