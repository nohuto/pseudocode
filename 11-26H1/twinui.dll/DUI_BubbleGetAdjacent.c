/*
 * XREFs of ?DUI_BubbleGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@0H@Z
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  DirectUI::NavReference::Init((__int64)&v8, (__int64)a1, 0LL);
  v4 = 0LL;
  Parent = a1;
  do
  {
    if ( !Parent || Parent == a2 )
    {
      break;
    }
    v6 = Parent == a1
       ? Parent
       : (struct DirectUI::Element *)DirectUI::Element::GetImmediateChild((__int64)Parent, (__int64)a1);
    v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, __int64, __int128 *, int))(*(_QWORD *)Parent + 152LL))(
           Parent,
           v6,
           12LL,
           &v8,
           1);
    Parent = (struct DirectUI::Element *)DirectUI::Element::GetParent((__int64)Parent);
  }
  while ( !v4 );
  return (struct DirectUI::Element *)v4;
}
