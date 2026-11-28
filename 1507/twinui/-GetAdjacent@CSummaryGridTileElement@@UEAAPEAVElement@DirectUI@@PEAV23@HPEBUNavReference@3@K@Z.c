/*
 * XREFs of ?GetAdjacent@CSummaryGridTileElement@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1802DD530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CSummaryGridTileElement::GetAdjacent(
        CSummaryGridTileElement *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  _QWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  char v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+50h] [rbp-18h]
  __int64 v13; // [rsp+58h] [rbp-10h]

  v11 = 0;
  v13 = 0LL;
  v10[1] = AdjacentQueryEventType;
  v12 = a3;
  DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v10, 1, 0);
  if ( v11 )
    return (struct DirectUI::Element *)v13;
  else
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
}
