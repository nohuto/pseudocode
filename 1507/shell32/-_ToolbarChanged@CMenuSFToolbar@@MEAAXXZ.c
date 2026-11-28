/*
 * XREFs of ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x18054EBD0
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x18054A4C0 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x18054C14C (-_AddOtherItems@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18054FA00 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x18005E308 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z @ 0x1805467C8 (-PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?NegotiateSize@CMenuSFToolbar@@UEAAXXZ @ 0x18054B1E0 (-NegotiateSize@CMenuSFToolbar@@UEAAXXZ.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x18054E48C (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::_ToolbarChanged(CMenuSFToolbar *this)
{
  HWND v2; // rcx
  HWND Parent; // rdi
  const struct _GUID *v4; // r8
  const struct _GUID *v5; // r9
  __int64 v6; // rax
  CMenuToolbarBase *v7; // rcx
  tagRECT rc2; // [rsp+40h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-28h] BYREF

  *(_DWORD *)(*((_QWORD *)this + 51) + 336LL) |= 0x80000u;
  if ( (*((_BYTE *)this + 504) & 1) == 0 && (*((_BYTE *)this + 360) & 2) != 0 && (*((_DWORD *)this + 122) & 0x100) == 0 )
  {
    v2 = (HWND)*((_QWORD *)this + 28);
    if ( !v2 )
      v2 = (HWND)*((_QWORD *)this + 29);
    Parent = GetParent(v2);
    if ( Parent && GetDesktopWindow() != Parent )
    {
      Rect = 0LL;
      rc2 = 0LL;
      GetClientRect(Parent, &Rect);
      CMenuBand::ResizeMenuBar(*((CMenuBand **)this + 51));
      GetClientRect(Parent, &rc2);
      if ( (*((_DWORD *)this + 104) & 0x80000) == 0 && EqualRect(&Rect, &rc2) )
        CMenuSFToolbar::NegotiateSize((CMenuSFToolbar *)((char *)this + 368));
      v6 = *((_QWORD *)this + 51);
      if ( (*(_BYTE *)(v6 + 336) & 0x10) != 0 )
      {
        v7 = *(CMenuToolbarBase **)(v6 + 232);
        if ( v7 )
        {
          CMenuToolbarBase::PositionSubmenu(v7, -1, v4, v5);
          IUnknown_QueryServiceExec(
            *(_QWORD *)(*((_QWORD *)this + 51) + 312LL),
            &SID_SMenuBandChild,
            &CLSID_MenuBand,
            23LL,
            0,
            0LL,
            0LL);
        }
      }
    }
    if ( (*((_DWORD *)this + 104) & 0x1000) != 0 )
      CMenuSFToolbar::_RefreshToolbar((HWND *)this);
  }
}
