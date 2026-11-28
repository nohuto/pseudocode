/*
 * XREFs of ?v_Show@CMenuToolbarBase@@UEAAXHH@Z @ 0x18005EF80
 * Callers:
 *     ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z @ 0x180060190 (-v_Show@CMenuStaticToolbar@@UEAAXHH@Z.c)
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z @ 0x18054FF10 (-v_Show@CMenuSFToolbar@@UEAAXHH@Z.c)
 * Callees:
 *     ?SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ @ 0x18005EE38 (-SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x18005EEE4 (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     ?PutTipOnTop@CMenuBandState@@QEAAXXZ @ 0x180060670 (-PutTipOnTop@CMenuBandState@@QEAAXXZ.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x18053A6B8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 */

void __fastcall CMenuToolbarBase::v_Show(CMenuToolbarBase *this, int a2)
{
  __int64 v4; // rdx
  CMenuBandState *v5; // rcx
  HWND v6; // rcx
  CMenuBandState *v7; // rcx

  if ( (*((_DWORD *)this + 30) & 0x2000) != 0 )
  {
    v4 = *((_QWORD *)this + 5);
    if ( (*(_BYTE *)(v4 + 336) & 1) != 0 )
      CMenuToolbarBase::SetMenuBandMetrics(this, *(struct CMenuBandMetrics **)(v4 + 280));
  }
  if ( a2 )
  {
    CMenuToolbarBase::SetKeyboardCue(this);
    v5 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
    if ( v5 )
      CMenuBandState::PutTipOnTop(v5);
  }
  else
  {
    v6 = (HWND)*((_QWORD *)this + 2);
    *((_DWORD *)this + 30) &= ~0x4000u;
    KillTimer(v6, 0x8009uLL);
    KillTimer(*((HWND *)this + 2), 0x800BuLL);
    v7 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
    if ( v7 )
      CMenuBandState::HideTooltip(v7, 1);
  }
  *((_DWORD *)this + 30) &= ~0x20000u;
}
