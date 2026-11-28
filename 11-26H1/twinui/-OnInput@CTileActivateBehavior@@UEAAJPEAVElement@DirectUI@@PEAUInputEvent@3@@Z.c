/*
 * XREFs of ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18025B590
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800BF728 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x18024F32C (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x18025B6B0 (-_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@Touch.c)
 *     ?_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA?AW4TILE_ACTIVATION_TYPE@@I@Z @ 0x18025B7CC (-_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA-AW4TILE_ACTIVATION_TYPE@@I@Z.c)
 */

__int64 __fastcall CTileActivateBehavior::OnInput(
        CTileActivateBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3,
        __int64 a4)
{
  __int64 v7; // rdx
  int Height; // ebx
  int Width; // eax
  bool v10; // zf
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  int v13; // [rsp+28h] [rbp-10h]
  int v14; // [rsp+2Ch] [rbp-Ch]

  if ( *((_BYTE *)this + 28) && *((_DWORD *)a3 + 3) <= 1u )
  {
    if ( *((_DWORD *)a3 + 4) == 1 )
    {
      if ( !*((_DWORD *)a3 + 5)
        && (*((_WORD *)a3 + 16) == 13 && (*((_BYTE *)this + 24) & 2) != 0
         || (*((_BYTE *)this + 24) & 1) != 0
         && *((_WORD *)a3 + 16) == 32
         && !element_cast<DirectUI::TouchButton>(*((_QWORD *)this + 2))) )
      {
        v7 = (unsigned int)CTileActivateBehavior::_TileActivationTypeFromInputModifiers(
                             this,
                             *((unsigned int *)a3 + 6),
                             a3,
                             a4);
LABEL_16:
        CTileActivateBehavior::_FireTileActivatedEvent(this, v7);
        *((_BYTE *)a3 + 8) = 1;
      }
    }
    else if ( !*((_DWORD *)a3 + 4) && *((_DWORD *)a3 + 5) == 2 )
    {
      v12 = 0LL;
      Height = DirectUI::Element::GetHeight(a2);
      Width = DirectUI::Element::GetWidth(a2);
      v10 = *((_BYTE *)a3 + 40) == 3;
      v13 = Width;
      v14 = Height;
      if ( v10 && Geometry::CRect::Contains((Geometry::CRect *)&v12, (const struct tagPOINT *)a3 + 4) )
      {
        v7 = 2LL;
        goto LABEL_16;
      }
    }
  }
  return 0LL;
}
