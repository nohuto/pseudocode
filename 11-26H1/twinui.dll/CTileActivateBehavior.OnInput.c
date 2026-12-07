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
        const struct tagPOINT *a3,
        __int64 a4)
{
  int v7; // edx
  int v8; // r8d
  int Height; // ebx
  int Width; // eax
  bool v11; // zf
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF
  int v14; // [rsp+28h] [rbp-10h]
  int v15; // [rsp+2Ch] [rbp-Ch]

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
        v7 = CTileActivateBehavior::_TileActivationTypeFromInputModifiers((__int64)this, a3[3].x, (__int64)a3, a4);
        v8 = 1;
LABEL_16:
        CTileActivateBehavior::_FireTileActivatedEvent((__int64)this, v7, v8, 0LL);
        LOBYTE(a3[1].x) = 1;
      }
    }
    else if ( !a3[2].x && a3[2].y == 2 )
    {
      v13 = 0LL;
      Height = DirectUI::Element::GetHeight((__int64)a2);
      Width = DirectUI::Element::GetWidth((__int64)a2);
      v11 = LOBYTE(a3[5].x) == 3;
      v14 = Width;
      v15 = Height;
      if ( v11 && Geometry::CRect::Contains((Geometry::CRect *)&v13, a3 + 4) )
      {
        v7 = 2;
        v8 = 2;
        goto LABEL_16;
      }
    }
  }
  return 0LL;
}
