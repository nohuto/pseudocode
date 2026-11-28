/*
 * XREFs of ?SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x1800602E0
 * Callers:
 *     ?SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x18005DDA0 (-SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x18005EDE8 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x18005FB5C (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CMenuStaticToolbar::SetMenu(CMenuStaticToolbar *this, HMENU a2, HWND a3)
{
  HMENU v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx

  v5 = (HMENU)*((_QWORD *)this + 39);
  if ( v5 && (*((_BYTE *)this + 48) & 1) == 0 )
    DestroyMenu(v5);
  v6 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 39) = a2;
  v7 = *(_QWORD *)(v6 + 272);
  if ( v7 && *(_DWORD *)(v7 + 76) )
  {
    *((_DWORD *)this + 84) |= 0x10u;
  }
  else
  {
    CMenuToolbarBase::EmptyToolbar(this);
    *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) &= ~0x10u;
    IUnknown_SetSite(*(IUnknown **)(*((_QWORD *)this + 5) + 312LL), 0LL);
    SafeRelease<IShellFolder3>((__int64 *)(*((_QWORD *)this + 5) + 312LL));
    if ( (*((_DWORD *)this + 30) & 0x1000) != 0 )
      CMenuStaticToolbar::_FillToolbar(this);
    RedrawWindow(*((HWND *)this + 2), 0LL, 0LL, 0x101u);
  }
  return 0LL;
}
