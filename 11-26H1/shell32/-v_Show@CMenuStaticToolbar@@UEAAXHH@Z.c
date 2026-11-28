/*
 * XREFs of ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z @ 0x180180E70
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x180079B10 (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x180161160 (-v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z.c)
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z @ 0x180180F70 (-v_Show@CMenuToolbarBase@@UEAAXHH@Z.c)
 *     ?Init@CDelegateDropTarget@@QEAAJXZ @ 0x1801BA074 (-Init@CDelegateDropTarget@@QEAAJXZ.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1801E92EC (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 */

void __fastcall CMenuStaticToolbar::v_Show(CMenuStaticToolbar *this, int a2, int a3)
{
  int v6; // eax

  CMenuToolbarBase::v_Show(this, a2, a3);
  v6 = *((_DWORD *)this + 30) ^ (*((_DWORD *)this + 30) ^ (a2 << 12)) & 0x1000;
  *((_DWORD *)this + 30) = v6;
  if ( a2 )
  {
    *((_DWORD *)this + 30) = v6 & 0xFFFFDFBF;
    CMenuStaticToolbar::_FillToolbar(this);
    CMenuBand::SetTracked(*((CMenuBand **)this + 5), 0LL);
    SendMessageW(*((HWND *)this + 2), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
    IUnknown_QueryServiceExec(
      *(_QWORD *)(*((_QWORD *)this + 5) + 8LL),
      &SID_SMenuPopup,
      &CGID_MENUDESKBAR,
      3LL,
      (*(_DWORD *)(*((_QWORD *)this + 5) + 336LL) >> 21) & 1,
      0LL,
      0LL);
    if ( a3 )
      CMenuStaticToolbar::v_UpdateButtons(this, 0);
    CDelegateDropTarget::Init((CMenuStaticToolbar *)((char *)this + 128));
  }
  else
  {
    KillTimer(*((HWND *)this + 2), 0x8008uLL);
  }
}
