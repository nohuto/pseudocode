/*
 * XREFs of ?InitializeRearrange@CRearrangeBehavior@@MEAAXUCPoint@Geometry@@@Z @ 0x18027E710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CRearrangeBehavior::InitializeRearrange(__int64 a1, struct tagPOINT a2)
{
  struct DirectUI::Element *Root; // rax
  struct tagPOINT v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  Root = DirectUI::Element::GetRoot(*(DirectUI::Element **)(a1 + 40));
  DirectUI::Element::MapElementPoint(*(DirectUI::Element **)(a1 + 40), Root, &v4, (struct tagPOINT *)(a1 + 128));
}
