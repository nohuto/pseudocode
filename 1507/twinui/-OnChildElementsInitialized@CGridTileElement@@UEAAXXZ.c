/*
 * XREFs of ?OnChildElementsInitialized@CGridTileElement@@UEAAXXZ @ 0x180346D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTileElement::OnChildElementsInitialized(CGridTileElement *this)
{
  __int64 v1; // rax
  char *v2; // rbx
  struct IDuiBehavior *v4; // rdx
  DirectUI::Element *v5; // rsi
  __int64 v6; // rdx
  struct IDuiBehavior *v7; // rdx
  __int64 v8; // rax
  struct IDuiBehavior *v9; // rdx

  v1 = *((_QWORD *)this + 37);
  v2 = 0LL;
  v4 = (struct IDuiBehavior *)(v1 + 16);
  if ( !v1 )
    v4 = 0LL;
  v5 = (CGridTileElement *)((char *)this - 368);
  DirectUI::Element::AddBehavior((CGridTileElement *)((char *)this - 368), v4);
  v6 = *((_QWORD *)this + 38);
  if ( v6 )
    v7 = (struct IDuiBehavior *)(v6 + 8);
  else
    v7 = 0LL;
  DirectUI::Element::AddBehavior(v5, v7);
  v8 = *((_QWORD *)this + 39);
  v9 = (struct IDuiBehavior *)(v8 + 8);
  if ( !v8 )
    v9 = 0LL;
  DirectUI::Element::AddBehavior(v5, v9);
  DirectUI::Element::AddBehavior(v5, *((struct IDuiBehavior **)this + 33));
  DirectUI::Element::AddBehavior(v5, *((struct IDuiBehavior **)this + 34));
  DirectUI::Element::AddBehavior(v5, *((struct IDuiBehavior **)this + 35));
  DirectUI::Element::AddBehavior(v5, *((struct IDuiBehavior **)this + 36));
  if ( v5 )
    v2 = (char *)this + 176;
  *(_QWORD *)(*((_QWORD *)this + 35) + 72LL) = v2;
  CTileElement::OnChildElementsInitialized(this);
}
