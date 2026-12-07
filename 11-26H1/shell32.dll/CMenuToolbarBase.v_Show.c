/*
 * XREFs of ?v_Show@CMenuToolbarBase@@UEAAXHH@Z
 * Callers:
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z
 *     ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z
 * Callees:
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z
 *     ?PutTipOnTop@CMenuBandState@@QEAAXXZ
 *     ?SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z
 */

void __fastcall CMenuToolbarBase::v_Show(CMenuToolbarBase *this, int a2)
{
  int v2; // eax
  HWND v5; // rcx
  CMenuBandState *v6; // rcx
  __int64 v7; // rdx
  CMenuBandState *v8; // rcx

  v2 = *((_DWORD *)this + 30);
  if ( (v2 & 0x2000) != 0 )
  {
    v7 = *((_QWORD *)this + 5);
    if ( (*(_BYTE *)(v7 + 336) & 1) != 0 )
    {
      CMenuToolbarBase::SetMenuBandMetrics(this, *(struct CMenuBandMetrics **)(v7 + 280));
      v2 = *((_DWORD *)this + 30);
    }
  }
  if ( a2 )
  {
    CMenuToolbarBase::SetKeyboardCue(this);
    v8 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
    if ( v8 )
    {
      CMenuBandState::PutTipOnTop(v8);
    }
  }
  else
  {
    v5 = (HWND)*((_QWORD *)this + 2);
    *((_DWORD *)this + 30) = v2 & 0xFFFFBFFF;
    KillTimer(v5, 0x8009uLL);
    KillTimer(*((HWND *)this + 2), 0x800BuLL);
    v6 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
    if ( v6 )
    {
      CMenuBandState::HideTooltip(v6, 1);
    }
  }
  *((_DWORD *)this + 30) &= ~0x20000u;
}
