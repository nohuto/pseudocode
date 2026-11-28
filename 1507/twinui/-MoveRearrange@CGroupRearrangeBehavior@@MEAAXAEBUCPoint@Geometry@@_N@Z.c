/*
 * XREFs of ?MoveRearrange@CGroupRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1803051D0
 * Callers:
 *     <none>
 * Callees:
 *     ?MoveRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18027E820 (-MoveRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 */

void __fastcall CGroupRearrangeBehavior::MoveRearrange(
        CGroupRearrangeBehavior *this,
        const struct tagPOINT *a2,
        char a3)
{
  DirectUI::Element *v3; // rdi
  struct DirectUI::Element *Root; // rbx
  DirectUI::Element *Parent; // rax
  int v9; // edx
  struct tagPOINT v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h]

  v3 = (DirectUI::Element *)*((_QWORD *)this + 5);
  v10.x = 0;
  v10.y = 0;
  Root = DirectUI::Element::GetRoot(v3);
  Parent = DirectUI::Element::GetParent(v3);
  DirectUI::Element::MapElementPoint(Parent, Root, a2, &v10);
  v9 = v10.x - *((_QWORD *)this + 16);
  v11 = *((_QWORD *)this + 16);
  DirectUI::Element::SetX(v3, v9);
  DirectUI::Element::SetY(v3, v10.y - HIDWORD(v11));
  CRearrangeBehavior::MoveRearrange(this, a2, a3);
}
