/*
 * XREFs of ?_UnpinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18015030C
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x18014FF98 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CExtensionListContextMenuBehavior::_UnpinElement(
        CExtensionListContextMenuBehavior *this,
        struct DirectUI::Element *a2)
{
  char v4; // di
  unsigned __int16 ID; // ax
  DirectUI::Element *v6; // rcx
  unsigned __int16 v7; // bx
  struct DirectUI::Element *Descendent; // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-28h] BYREF
  void *v10; // [rsp+28h] [rbp-20h]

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
