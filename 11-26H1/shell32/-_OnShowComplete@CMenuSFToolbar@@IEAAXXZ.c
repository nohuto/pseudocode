/*
 * XREFs of ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x18056CD14
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x18056B430 (-_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1801E92EC (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_FlashChevron@CMenuToolbarBase@@MEAAXXZ @ 0x180566110 (-_FlashChevron@CMenuToolbarBase@@MEAAXXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180568A0C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x180569030 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180569C38 (-IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z @ 0x18056B5C8 (-_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z.c)
 *     ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ @ 0x18056D268 (-_RefreshInfo@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x1805757B4 (-_UpdateButtons@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::_OnShowComplete(CMenuSFToolbar *this)
{
  int v2; // r14d
  int v3; // edx
  __int64 v4; // rax
  __int64 v5; // rsi
  int v6; // eax
  __int16 v7; // cx

  if ( (*((_BYTE *)this + 368) & 2) != 0 )
  {
    v2 = *((_DWORD *)this + 144);
    CMenuBand::SetTracked(*((CMenuBand **)this + 52), 0LL);
    SendMessageW(*((HWND *)this + 30), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
    v3 = *((_DWORD *)this + 124);
    if ( (v3 & 8) != 0 && (*((_BYTE *)this + 424) & 4) != 0 )
    {
      v3 |= 0x10000u;
      *((_DWORD *)this + 124) = v3;
    }
    else if ( (*((_DWORD *)this + 124) & 0x8000) != 0 && (*((_BYTE *)this + 368) & 4) == 0 )
    {
      CMenuSFToolbar::_RefreshInfo(this);
      v3 = *((_DWORD *)this + 124);
    }
    v4 = *((_QWORD *)this + 52);
    v5 = *(_QWORD *)(v4 + 272);
    if ( v5 )
      LODWORD(v5) = *(_DWORD *)(v5 + 72) & 1;
    if ( ((*(_DWORD *)(v4 + 336) >> 21) & 1) != (_DWORD)v5 || (*((_BYTE *)this + 368) & 4) != 0 || (v3 & 0x8000) != 0 )
    {
      v2 = 1;
      CMenuSFToolbar::Expand((HWND *)this + 47, v5);
    }
    if ( (*((_DWORD *)this + 124) & 0x2000) != 0 )
    {
      CMenuSFToolbar::CallCB(this, 0LL, 0x18u, 0LL, (__int64)this + 532);
      if ( *((_DWORD *)this + 110) < *((_DWORD *)this + 133) )
      {
        CMenuSFToolbar::_FindMinPromotedItems((HWND *)this, 0);
        CMenuSFToolbar::Expand((HWND *)this + 47, v5);
      }
    }
    IUnknown_QueryServiceExec(
      *(_QWORD *)(*((_QWORD *)this + 52) + 8LL),
      &SID_SMenuPopup,
      &CGID_MENUDESKBAR,
      3LL,
      (*(_DWORD *)(*((_QWORD *)this + 52) + 336LL) >> 21) & 1,
      0LL,
      0LL);
    if ( (*((_BYTE *)this + 368) & 4) != 0 )
      IUnknown_RefreshParent(
        *(struct IUnknown **)(*((_QWORD *)this + 52) + 8LL),
        *((const ITEMIDLIST **)this + 26),
        *((_DWORD *)this + 110) != 0 ? 48 : 80);
    if ( !*((_DWORD *)this + 110) && (*(_DWORD *)(*((_QWORD *)this + 52) + 336LL) & 0x200000) == 0 )
      CMenuSFToolbar::Expand((HWND *)this + 47, 1);
    if ( v2 )
      CSFToolbar::_UpdateButtons(this);
    if ( (*((_BYTE *)this + 496) & 1) != 0 && !(unsigned int)CMenuSFToolbar::CallCB(this, 0LL, 0x2Au, 0LL, 0LL) )
      CMenuToolbarBase::_FlashChevron((CMenuSFToolbar *)((char *)this + 376));
    *((_DWORD *)this + 124) &= 0xFFFF5FFF;
  }
  v6 = *((_DWORD *)this + 124);
  v7 = v6 ^ ((unsigned __int16)*((_DWORD *)this + 92) << 11);
  *((_DWORD *)this + 65) = -1;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 115) = -1;
  *((_DWORD *)this + 124) = v6 ^ v7 & 0x1000;
}
