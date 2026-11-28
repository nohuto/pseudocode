/*
 * XREFs of ?AddToSelection@CGridListTileElement@@UEAAJXZ @ 0x180358900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridListTileElement::AddToSelection(CGridListTileElement *this)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-48h] BYREF
  char v3; // [rsp+30h] [rbp-38h]
  __int64 v4; // [rsp+40h] [rbp-28h]
  __int64 v5; // [rsp+48h] [rbp-20h]
  char v6; // [rsp+50h] [rbp-18h]

  v5 = 0LL;
  v6 = 0;
  v4 = 0LL;
  v2[1] = GridSelectionOperationEvent::GridSelectionOperation;
  DirectUI::Element::FireEvent((CGridListTileElement *)((char *)this - 360), (struct DirectUI::Event *)v2, 1, 0);
  return v3 == 0 ? 0x80004005 : 0;
}
