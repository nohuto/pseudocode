/*
 * XREFs of ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180575750
 * Callers:
 *     ?CloseDW@CISFBand@@UEAAJK@Z @ 0x180558550 (-CloseDW@CISFBand@@UEAAJK@Z.c)
 *     ?v_Close@CMenuSFToolbar@@UEAAXXZ @ 0x18056DE30 (-v_Close@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x1800475C4 (RemoveWindowSubclass.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180236E84 (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

void __fastcall CSFToolbar::_UnregisterToolbar(CSFToolbar *this, __int64 a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int v4; // ecx

  if ( *((_QWORD *)this + 30) )
  {
    v4 = *((_DWORD *)this + 92);
    if ( (v4 & 0x40060) == 0x40060 )
    {
      *((_DWORD *)this + 92) = v4 & 0xFFFFFFBF;
      CNotifySubclassWndProc::_UnregisterWindow((CSFToolbar *)((char *)this + 184), (HWND)0x40060, a3);
    }
    RemoveWindowSubclass(*((HWND *)this + 30), (SUBCLASSPROC)CNotifySubclassWndProc::s_SubclassWndProc, 0x43484EuLL);
  }
}
