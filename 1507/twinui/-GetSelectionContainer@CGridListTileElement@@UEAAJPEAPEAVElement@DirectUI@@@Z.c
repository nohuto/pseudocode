/*
 * XREFs of ?GetSelectionContainer@CGridListTileElement@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180358CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridListTileElement::GetSelectionContainer(
        CGridListTileElement *this,
        struct DirectUI::Element **a2)
{
  _BYTE v4[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h]
  char v6; // [rsp+30h] [rbp-38h]
  int v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+44h] [rbp-24h]
  struct DirectUI::Element *v9; // [rsp+48h] [rbp-20h]
  char v10; // [rsp+50h] [rbp-18h]

  *a2 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v5 = GridSelectionOperationEvent::GridSelectionOperation;
  v10 = 0;
  v7 = 1;
  DirectUI::Element::FireEvent((CGridListTileElement *)((char *)this - 360), (struct DirectUI::Event *)v4, 1, 0);
  if ( !v6 )
    return 2147500037LL;
  *a2 = v9;
  return 0LL;
}
