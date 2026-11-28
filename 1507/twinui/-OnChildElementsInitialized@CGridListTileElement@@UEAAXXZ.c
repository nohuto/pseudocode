/*
 * XREFs of ?OnChildElementsInitialized@CGridListTileElement@@UEAAXXZ @ 0x180359320
 * Callers:
 *     <none>
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CGridListTileElement::OnChildElementsInitialized(CGridListTileElement *this)
{
  char *v1; // rdi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v5; // rdx
  struct IDuiBehavior *v6; // rdx

  v1 = 0LL;
  if ( !*((_QWORD *)this + 24) )
  {
    v3 = StrToID(L"TileContentElement");
    Descendent = DirectUI::Element::FindDescendent((CGridListTileElement *)((char *)this - 360), v3);
    CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 184, Descendent);
  }
  DirectUI::Element::AddBehavior((CGridListTileElement *)((char *)this - 360), *((struct IDuiBehavior **)this + 14));
  DirectUI::Element::AddBehavior((CGridListTileElement *)((char *)this - 360), *((struct IDuiBehavior **)this + 13));
  DirectUI::Element::AddBehavior((CGridListTileElement *)((char *)this - 360), *((struct IDuiBehavior **)this + 15));
  DirectUI::Element::AddBehavior((CGridListTileElement *)((char *)this - 360), *((struct IDuiBehavior **)this + 16));
  v5 = *((_QWORD *)this + 12);
  if ( v5 )
    v6 = (struct IDuiBehavior *)(v5 + 16);
  else
    v6 = 0LL;
  DirectUI::Element::AddBehavior((CGridListTileElement *)((char *)this - 360), v6);
  if ( this != (CGridListTileElement *)360 )
    v1 = (char *)this + 32;
  *(_QWORD *)(*((_QWORD *)this + 13) + 72LL) = v1;
}
