/*
 * XREFs of ?InitializeRearrange@CRearrangeBehavior@@MEAAXUCPoint@Geometry@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRearrangeBehavior::InitializeRearrange(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 Root; // rax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v2 = *(_QWORD *)(a1 + 40);
  Root = DirectUI::Element::GetRoot(v2);
  return DirectUI::Element::MapElementPoint(v2, Root, (__int64)&v6, a1 + 132);
}
