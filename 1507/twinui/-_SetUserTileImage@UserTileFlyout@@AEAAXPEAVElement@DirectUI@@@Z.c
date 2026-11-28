/*
 * XREFs of ?_SetUserTileImage@UserTileFlyout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18030F684
 * Callers:
 *     ?_UpdateLayout@UserTileFlyout@@AEAAJXZ @ 0x18030F8A4 (-_UpdateLayout@UserTileFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall UserTileFlyout::_SetUserTileImage(UserTileFlyout *this, struct DirectUI::Element *a2)
{
  __int64 ElementDataEntry; // rax
  void *v4; // rcx
  HBITMAP v5; // rbx
  DirectUI::Value *Graphic; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Value *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = this;
  ElementDataEntry = GetElementDataEntry(a2);
  if ( ElementDataEntry )
  {
    v4 = *(void **)(*(_QWORD *)(ElementDataEntry + 8) + 584LL);
    if ( v4 )
    {
      v5 = (HBITMAP)CopyImage(v4, 0, 0, 0, 0x2000u);
      if ( v5 || ResultFromKnownLastError() >= 0 )
      {
        v9 = 0LL;
        Graphic = DirectUI::Value::CreateGraphic(v5, 2u, 0xFFFFFFFF, 0, 0, 0);
        CValuePtr::Release(&v9);
        v9 = Graphic;
        if ( Graphic )
        {
          v7 = StrToID(L"idUserTile");
          Descendent = DirectUI::Element::FindDescendent(a2, v7);
          DirectUI::Element::SetValue(Descendent, DirectUI::Element::ContentProp, 1, Graphic);
        }
        CValuePtr::Release(&v9);
      }
    }
  }
}
