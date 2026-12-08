/*
 * XREFs of ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z
 *     ?_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA?AW4TILE_ACTIVATION_TYPE@@I@Z
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z
 */

__int64 __fastcall CTileActivateBehavior::OnInput(
        CTileActivateBehavior *this,
        struct DirectUI::Element *a2,
        const struct tagPOINT *a3)
{
  int v6; // edx
  int v7; // r8d
  int Height; // ebx
  int Width; // eax
  bool v10; // zf
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  int v13; // [rsp+28h] [rbp-10h]
  int v14; // [rsp+2Ch] [rbp-Ch]

  if ( *((_BYTE *)this + 28) && a3[1].y <= 1u )
  {
    if ( a3[2].x == 1 )
    {
      if ( !a3[2].y
        && (LOWORD(a3[4].x) == 13 && (*((_BYTE *)this + 24) & 2) != 0
         || (*((_BYTE *)this + 24) & 1) != 0
         && LOWORD(a3[4].x) == 32
         && !element_cast<DirectUI::TouchButton>(*((_QWORD *)this + 2))) )
      {
        v6 = CTileActivateBehavior::_TileActivationTypeFromInputModifiers((__int64)this, a3[3].x);
        v7 = 1;
LABEL_16:
        CTileActivateBehavior::_FireTileActivatedEvent((__int64)this, v6, v7, 0LL);
        LOBYTE(a3[1].x) = 1;
      }
    }
    else if ( !a3[2].x && a3[2].y == 2 )
    {
      v12 = 0LL;
      Height = DirectUI::Element::GetHeight((__int64)a2);
      Width = DirectUI::Element::GetWidth((__int64)a2);
      v10 = LOBYTE(a3[5].x) == 3;
      v13 = Width;
      v14 = Height;
      if ( v10 && Geometry::CRect::Contains((Geometry::CRect *)&v12, a3 + 4) )
      {
        v6 = 2;
        v7 = 2;
        goto LABEL_16;
      }
    }
  }
  return 0LL;
}
