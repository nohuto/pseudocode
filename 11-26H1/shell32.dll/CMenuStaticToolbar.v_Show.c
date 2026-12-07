/*
 * XREFs of ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ
 *     ?Init@CDelegateDropTarget@@QEAAJXZ
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z
 */

void __fastcall CMenuStaticToolbar::v_Show(CMenuStaticToolbar *this, int a2, int a3)
{
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-28h]

  CMenuToolbarBase::v_Show(this, a2);
  v6 = *((_DWORD *)this + 30) ^ (*((_DWORD *)this + 30) ^ (a2 << 12)) & 0x1000;
  *((_DWORD *)this + 30) = v6;
  if ( a2 )
  {
    *((_DWORD *)this + 30) = v6 & 0xFFFFDFBF;
    CMenuStaticToolbar::_FillToolbar(this);
    CMenuBand::SetTracked(*((CMenuBand **)this + 5), 0LL);
    SendMessageW(*((HWND *)this + 2), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
    v7 = *((_QWORD *)this + 5);
    LODWORD(v8) = (*(_DWORD *)(v7 + 336) >> 21) & 1;
    IUnknown_QueryServiceExec(
      *(_QWORD *)(v7 + 8),
      (__int64)&SID_SMenuPopup,
      (__int64)&CGID_MENUDESKBAR,
      3LL,
      v8,
      0LL,
      0LL);
    if ( a3 )
    {
      CMenuStaticToolbar::v_UpdateButtons(this, 0);
    }
    CDelegateDropTarget::Init((CMenuStaticToolbar *)((char *)this + 128));
  }
  else
  {
    KillTimer(*((HWND *)this + 2), 0x8008uLL);
  }
}
