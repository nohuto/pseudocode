/*
 * XREFs of ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x18005FA10
 * Callers:
 *     ?CloseDW@CMenuBand@@UEAAJK@Z @ 0x18005D460 (-CloseDW@CMenuBand@@UEAAJK@Z.c)
 * Callees:
 *     ?v_Close@CMenuToolbarBase@@UEAAXXZ @ 0x18005F030 (-v_Close@CMenuToolbarBase@@UEAAXXZ.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180060EBC (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     RemoveWindowSubclass @ 0x18006136C (RemoveWindowSubclass.c)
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
    CNotifySubclassWndProc::_UnregisterWindow((CNotifySubclassWndProc *)(this + 33), a2, a3, a4);
    RemoveWindowSubclass(this[2], (SUBCLASSPROC)CNotifySubclassWndProc::s_SubclassWndProc, 0x43484EuLL);
  }
  CMenuToolbarBase::v_Close(this);
  v5 = this[38];
  if ( v5 )
  {
    DestroyWindow(v5);
    this[38] = 0LL;
  }
}
