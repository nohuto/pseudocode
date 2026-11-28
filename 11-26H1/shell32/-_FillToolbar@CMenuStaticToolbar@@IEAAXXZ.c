/*
 * XREFs of ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x180079B10
 * Callers:
 *     ?SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x180047770 (-SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z @ 0x180180E70 (-v_Show@CMenuStaticToolbar@@UEAAXHH@Z.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x1805703C0 (-v_Refresh@CMenuStaticToolbar@@MEAAXXZ.c)
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x180047850 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x18007A080 (-_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z.c)
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x1800D5378 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x180161160 (-v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CMenuStaticToolbar::_FillToolbar(CMenuStaticToolbar *this)
{
  LRESULT v2; // rax
  WPARAM v3; // r14
  HMENU v4; // rcx
  int MenuItemCount; // eax
  signed int v6; // esi
  signed int v7; // edi
  int v8; // ebp
  HMENU v9; // rcx
  HWND v10; // rcx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-288h] BYREF
  char v12; // [rsp+70h] [rbp-238h] BYREF

  if ( (*((_BYTE *)this + 344) & 0x10) != 0
    && *((_QWORD *)this + 40)
    && *((_QWORD *)this + 2)
    && (*(_DWORD *)(*((_QWORD *)this + 5) + 336LL) & 0x40000) == 0 )
  {
    CMenuToolbarBase::EmptyToolbar(this);
    v2 = SendMessageW(*((HWND *)this + 2), 0xBu, 0LL, 0LL);
    mii.cbSize = 80;
    v3 = v2;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    v4 = (HMENU)*((_QWORD *)this + 40);
    mii.fMask = 55;
    MenuItemCount = GetMenuItemCount(v4);
    v6 = MenuItemCount;
    if ( MenuItemCount <= 0 )
    {
      if ( !MenuItemCount )
        *((_DWORD *)this + 30) |= 8u;
    }
    else
    {
      v7 = 0;
      v8 = MenuItemCount - 1;
      do
      {
        v9 = (HMENU)*((_QWORD *)this + 40);
        mii.dwTypeData = (LPWSTR)&v12;
        mii.cch = 260;
        if ( GetMenuItemInfoW(v9, v7, 1024, &mii) )
        {
          if ( (mii.fType & 0x800) != 0 )
          {
            if ( v7 )
            {
              if ( v7 == v8 )
                *((_DWORD *)this + 86) |= 2u;
            }
            else
            {
              *((_DWORD *)this + 86) |= 1u;
            }
          }
          CMenuStaticToolbar::_Insert(this, v7, &mii);
        }
        ++v7;
      }
      while ( v7 < v6 );
    }
    v10 = (HWND)*((_QWORD *)this + 39);
    if ( v10 )
      SendMessageW(v10, 0xC8u, 0LL, 0LL);
    SendMessageW(*((HWND *)this + 2), 0xBu, v3, 0LL);
    *((_DWORD *)this + 86) &= ~0x10u;
    CMenuStaticToolbar::v_UpdateButtons(this, 1);
    CMenuBand::ResizeMenuBar(*((CMenuBand **)this + 5));
  }
}
