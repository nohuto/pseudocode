/*
 * XREFs of ?_UpdateTilePosition@CTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x180344F2C
 * Callers:
 *     ?CompleteRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180344260 (-CompleteRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?MoveRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180344490 (-MoveRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?RecalculateLastRearrangePosition@CGridTileElement@@UEAAXXZ @ 0x1803476C0 (-RecalculateLastRearrangePosition@CGridTileElement@@UEAAXXZ.c)
 * Callees:
 *     ?_OffsetTileForSmoothDragAnimation@CTileRearrangeBehavior@@AEAAXUCPoint@Geometry@@0@Z @ 0x180344E04 (-_OffsetTileForSmoothDragAnimation@CTileRearrangeBehavior@@AEAAXUCPoint@Geometry@@0@Z.c)
 *     ?_TriggerSmoothDragAnimation@CTileRearrangeBehavior@@AEAAXXZ @ 0x180344EA8 (-_TriggerSmoothDragAnimation@CTileRearrangeBehavior@@AEAAXXZ.c)
 *     Template_ddz @ 0x180345058 (Template_ddz.c)
 */

void __fastcall CTileRearrangeBehavior::_UpdateTilePosition(CTileRearrangeBehavior *this, const struct tagPOINT *a2)
{
  DirectUI::Element *v2; // r14
  struct DirectUI::Element *Root; // rbx
  DirectUI::Element *Parent; // rax
  __int64 v7; // rbx
  int v8; // eax
  int v9; // edx
  int v10; // ecx
  int v11; // edi
  LONG v12; // ebx
  int Animation; // eax
  __int64 v14; // [rsp+30h] [rbp-10h]
  unsigned int v15; // [rsp+70h] [rbp+30h] BYREF
  struct tagPOINT v16; // [rsp+80h] [rbp+40h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h]

  v2 = (DirectUI::Element *)*((_QWORD *)this + 5);
  v16.x = 0;
  v16.y = 0;
  Root = DirectUI::Element::GetRoot(v2);
  Parent = DirectUI::Element::GetParent(v2);
  DirectUI::Element::MapElementPoint(Parent, Root, a2, &v16);
  v7 = *((_QWORD *)this + 16);
  LODWORD(a2) = DirectUI::Element::GetY(v2);
  v8 = DirectUI::Element::GetX(v2);
  HIDWORD(v14) = (_DWORD)a2;
  v11 = v16.x - v7;
  LODWORD(v14) = v8;
  v12 = v16.y - HIDWORD(v7);
  LODWORD(v17) = v11;
  HIDWORD(v17) = v16.y - HIDWORD(v7);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_ddz(v10, v9, v11, v12, (__int64)L"TileBeingDragged");
  v15 = 0;
  Animation = DirectUI::Element::GetAnimation(v2);
  DirectUI::Element::SetAnimation(v2, Animation & 0xFFFFEFFF);
  DirectUI::Element::StartDefer(v2, &v15);
  DirectUI::Element::SetX(v2, v11);
  DirectUI::Element::SetY(v2, v12);
  if ( !*((_BYTE *)this + 162) )
    CTileRearrangeBehavior::_OffsetTileForSmoothDragAnimation((__int64)this, v14, v17);
  DirectUI::Element::EndDefer(v2, v15);
  if ( !*((_BYTE *)this + 162) )
  {
    *((_BYTE *)this + 162) = 1;
    CTileRearrangeBehavior::_TriggerSmoothDragAnimation(this);
  }
}
