/*
 * XREFs of ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z
 * Callees:
 *     ??$MinMax@JHJ@@YAJJHJ@Z
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z
 */

struct tagPOINT __fastcall CAppListTileRearrangeBehavior::_CalculateRearrangePoint(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 Parent; // rax
  struct DirectUI::Element *v7; // rdi
  __int64 TopLevel; // rax
  struct tagSIZE ElementExtent; // rax
  unsigned __int64 v10; // rdx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h]

  v3 = *((_QWORD *)this + 5);
  Parent = DirectUI::Element::GetParent(v3);
  v12 = 0LL;
  v7 = (struct DirectUI::Element *)Parent;
  TopLevel = DirectUI::Element::GetTopLevel(v3);
  DirectUI::Element::MapElementPoint((__int64)v7, TopLevel, a3, (__int64)&v12);
  ElementExtent = DUI_GetElementExtent(v7);
  LODWORD(v13) = MinMax<long,int,long>(v12, *(_QWORD *)&ElementExtent, ElementExtent.cx);
  HIDWORD(v13) = MinMax<long,int,long>(SHIDWORD(v12), HIDWORD(v10), SHIDWORD(v10));
  *(_QWORD *)a2 = v13;
  return (struct tagPOINT)a2;
}
