/*
 * XREFs of ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ
 * Callers:
 *     ?CloseDW@CISFBand@@UEAAJK@Z
 *     ?v_Close@CMenuSFToolbar@@UEAAXXZ
 * Callees:
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z
 *     RemoveWindowSubclass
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
