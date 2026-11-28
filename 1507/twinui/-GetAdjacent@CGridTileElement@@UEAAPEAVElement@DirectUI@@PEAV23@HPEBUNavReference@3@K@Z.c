/*
 * XREFs of ?GetAdjacent@CGridTileElement@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180346240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CGridTileElement::GetAdjacent(
        CGridTileElement *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4)
{
  __int64 v4; // rdx
  _QWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+40h] [rbp-18h]
  __int64 v8; // [rsp+48h] [rbp-10h]

  v4 = 0LL;
  if ( ((a3 - 9) & 0xFFFFFFFD) != 0 )
  {
    v8 = 0LL;
    v7 = a3;
    v6[1] = AdjacentQueryEventType;
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v6, 1, 0);
    return (struct DirectUI::Element *)v8;
  }
  return (struct DirectUI::Element *)v4;
}
