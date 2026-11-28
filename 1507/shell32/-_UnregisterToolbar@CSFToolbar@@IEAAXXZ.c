/*
 * XREFs of ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x1805411F4
 * Callers:
 *     ?CloseDW@CISFBand@@UEAAJK@Z @ 0x1805369B0 (-CloseDW@CISFBand@@UEAAJK@Z.c)
 *     ?v_Close@CMenuSFToolbar@@UEAAXXZ @ 0x18054EE80 (-v_Close@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180060EBC (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     RemoveWindowSubclass @ 0x18006136C (RemoveWindowSubclass.c)
 */

void __fastcall CSFToolbar::_UnregisterToolbar(CSFToolbar *this, HWND a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int v4; // ecx

  if ( *((_QWORD *)this + 29) )
  {
    v4 = *((_DWORD *)this + 90);
    if ( (v4 & 0x40000) != 0 && (v4 & 0x60) == 0x60 )
    {
      *((_DWORD *)this + 90) = v4 & 0xFFFFFFBF;
      CNotifySubclassWndProc::_UnregisterWindow((CSFToolbar *)((char *)this + 176), a2, a3);
    }
    RemoveWindowSubclass(*((HWND *)this + 29), (SUBCLASSPROC)CNotifySubclassWndProc::s_SubclassWndProc, 0x43484EuLL);
  }
}
