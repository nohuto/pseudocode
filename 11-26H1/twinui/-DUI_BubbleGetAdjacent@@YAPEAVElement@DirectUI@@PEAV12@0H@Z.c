/*
 * XREFs of ?DUI_BubbleGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@0H@Z @ 0x18038E994
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x18014FF98 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct DirectUI::Element *__fastcall DUI_BubbleGetAdjacent(struct DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  __int64 v4; // rsi
  struct DirectUI::Element *Parent; // rbx
  struct DirectUI::Element *v6; // rdx
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  DirectUI::NavReference::Init((DirectUI::NavReference *)&v8, a1, 0LL);
  v4 = 0LL;
  Parent = a1;
  do
  {
    if ( !Parent || Parent == a2 )
      break;
    v6 = Parent == a1 ? Parent : DirectUI::Element::GetImmediateChild(Parent, a1);
    v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, __int64, __int128 *, int))(*(_QWORD *)Parent + 152LL))(
           Parent,
           v6,
           12LL,
           &v8,
           1);
    Parent = DirectUI::Element::GetParent(Parent);
  }
  while ( !v4 );
  return (struct DirectUI::Element *)v4;
}
