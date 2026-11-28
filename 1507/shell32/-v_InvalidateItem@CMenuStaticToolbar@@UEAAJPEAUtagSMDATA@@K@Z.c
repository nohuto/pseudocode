/*
 * XREFs of ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180551300
 * Callers:
 *     <none>
 * Callees:
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x18005E308 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x1800603D0 (-_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x1805514A0 (-v_Refresh@CMenuStaticToolbar@@MEAAXXZ.c)
 */

__int64 __fastcall CMenuStaticToolbar::v_InvalidateItem(CMenuStaticToolbar *this, struct tagSMDATA *a2, char a3)
{
  unsigned int v6; // esi
  UINT MenuPosFromID; // edi
  signed int uId; // eax
  int v9; // eax
  HMENU v10; // rcx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-288h] BYREF
  char v13; // [rsp+70h] [rbp-238h] BYREF

  v6 = 1;
  if ( a2 )
  {
    if ( (a2->dwMask & 2) != 0 && (*((_BYTE *)this + 336) & 0x10) == 0 )
    {
      MenuPosFromID = -1;
      uId = -1;
      if ( (a3 & 8) != 0 )
      {
        MenuPosFromID = GetMenuPosFromID(*((HMENU *)this + 39), a2->uId);
        uId = a2->uId;
      }
      if ( (a3 & 4) != 0 )
      {
        MenuPosFromID = a2->uId;
        uId = GetMenuItemID(*((HMENU *)this + 39), MenuPosFromID);
      }
      if ( (a3 & 1) != 0 )
      {
        if ( uId < 0 )
        {
          CMenuStaticToolbar::v_Refresh(this);
        }
        else
        {
          v9 = SendMessageW(*((HWND *)this + 2), 0x419u, uId, 0LL);
          if ( v9 >= 0 )
            SendMessageW(*((HWND *)this + 2), 0x416u, v9, 0LL);
          memset_0(&mii.fMask, 0, 0x4CuLL);
          v10 = (HMENU)*((_QWORD *)this + 39);
          mii.dwTypeData = (LPWSTR)&v13;
          mii.cbSize = 80;
          mii.cch = 260;
          mii.fMask = 55;
          if ( GetMenuItemInfoW(v10, MenuPosFromID, 1024, &mii) )
          {
            CMenuStaticToolbar::_Insert(this, MenuPosFromID, &mii);
            v6 = 0;
          }
        }
        if ( (*((_DWORD *)this + 30) & 0x1000) == 0 )
          *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) |= 0x80000u;
        CMenuBand::ResizeMenuBar(*((CMenuBand **)this + 5));
      }
    }
  }
  else if ( (a3 & 1) != 0 )
  {
    CMenuStaticToolbar::v_Refresh(this);
  }
  return v6;
}
