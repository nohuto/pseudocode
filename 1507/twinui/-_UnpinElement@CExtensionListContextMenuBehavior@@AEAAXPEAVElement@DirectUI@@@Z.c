/*
 * XREFs of ?_UnpinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801CE060
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x1801CDCCC (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CExtensionListContextMenuBehavior::_UnpinElement(
        CExtensionListContextMenuBehavior *this,
        struct DirectUI::Element *a2)
{
  char v4; // bl
  unsigned __int16 ID; // ax
  DirectUI::Element *v6; // rcx
  unsigned __int16 v7; // di
  struct DirectUI::Element *Descendent; // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]

  v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 272LL))(a2);
  ID = DirectUI::Element::GetID(a2);
  v6 = (DirectUI::Element *)*((_QWORD *)this + 2);
  v10 = CExtensionListContextMenuBehavior::RefreshExtensionListEvent;
  v7 = ID;
  DirectUI::Element::FireEvent(v6, (struct DirectUI::Event *)v9, 1, 0);
  if ( v4 )
  {
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 2), v7);
    if ( Descendent )
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
  }
}
