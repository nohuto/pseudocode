/*
 * XREFs of ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z
 * Callers:
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_PressBtn@CMenuToolbarBase@@IEAAXHH@Z
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ
 *     ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ
 */

__int64 __fastcall CMenuToolbarBase::PopupOpen(
        CMenuToolbarBase *this,
        int a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  CMenuBand *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  CMBMsgFilter *MessageFilter; // rax

  v6 = (CMenuBand *)*((_QWORD *)this + 5);
  if ( (*((_BYTE *)v6 + 336) & 0x10) != 0 )
  {
    CMenuBand::_SubMenuOnSelect(v6, 2u, a3);
  }
  v7 = CMenuToolbarBase::PositionSubmenu(this, a2, (__int64)a3, a4);
  v8 = v7;
  if ( v7 == 1 )
  {
    MessageFilter = GetMessageFilter();
    CMBMsgFilter::RetakeCapture(MessageFilter);
    v8 = 0;
  }
  else if ( v7 < 0 )
  {
    CMenuToolbarBase::_PressBtn((HWND *)this, a2, 0);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)(*((_QWORD *)this + 5) + 320LL));
  return v8;
}
