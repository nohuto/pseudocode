/*
 * XREFs of ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z
 * Callees:
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z
 *     ?_FlashChevron@CMenuToolbarBase@@MEAAXXZ
 *     ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z
 */

void __fastcall CMenuSFToolbar::_OnShowComplete(CMenuSFToolbar *this)
{
  int v2; // r14d
  int v3; // edx
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rcx
  int v7; // eax
  __int16 v8; // cx
  __int64 v9; // [rsp+20h] [rbp-48h]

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
      CMenuSFToolbar::_RefreshInfo((HWND *)this);
      v3 = *((_DWORD *)this + 124);
    }
    v4 = *((_QWORD *)this + 52);
    v5 = *(_QWORD *)(v4 + 272);
    if ( v5 )
    {
      LODWORD(v5) = *(_DWORD *)(v5 + 72) & 1;
    }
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
    v6 = *((_QWORD *)this + 52);
    LODWORD(v9) = (*(_DWORD *)(v6 + 336) >> 21) & 1;
    IUnknown_QueryServiceExec(
      *(_QWORD *)(v6 + 8),
      (__int64)&SID_SMenuPopup,
      (__int64)&CGID_MENUDESKBAR,
      3LL,
      v9,
      0LL,
      0LL);
    if ( (*((_BYTE *)this + 368) & 4) != 0 )
    {
      IUnknown_RefreshParent(
        *(struct IUnknown **)(*((_QWORD *)this + 52) + 8LL),
        *((const ITEMIDLIST **)this + 26),
        *((_DWORD *)this + 110) != 0 ? 48 : 80);
    }
    if ( !*((_DWORD *)this + 110) && (*(_DWORD *)(*((_QWORD *)this + 52) + 336LL) & 0x200000) == 0 )
    {
      CMenuSFToolbar::Expand((HWND *)this + 47, 1);
    }
    if ( v2 )
    {
      CSFToolbar::_UpdateButtons((HWND *)this);
    }
    if ( (*((_BYTE *)this + 496) & 1) != 0 && !(unsigned int)CMenuSFToolbar::CallCB(this, 0LL, 0x2Au, 0LL, 0LL) )
    {
      CMenuToolbarBase::_FlashChevron((CMenuSFToolbar *)((char *)this + 376));
    }
    *((_DWORD *)this + 124) &= 0xFFFF5FFF;
  }
  v7 = *((_DWORD *)this + 124);
  v8 = v7 ^ ((unsigned __int16)*((_DWORD *)this + 92) << 11);
  *((_DWORD *)this + 65) = -1;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 115) = -1;
  *((_DWORD *)this + 124) = v7 ^ v8 & 0x1000;
}
