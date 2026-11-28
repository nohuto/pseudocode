/*
 * XREFs of ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18034E0A0
 * Callers:
 *     ?OnInput@CFileSystemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180365FF0 (-OnInput@CFileSystemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x18005FD5C (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x180136BE8 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x18034E1A4 (-_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@Touch.c)
 *     ?_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA?AW4TILE_ACTIVATION_TYPE@@I@Z @ 0x18034E2A4 (-_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA-AW4TILE_ACTIVATION_TYPE@@I@Z.c)
 */

__int64 __fastcall CTileActivateBehavior::OnInput(
        CTileActivateBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3,
        __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  int Height; // ebx
  int Width; // eax
  bool v11; // zf
  _DWORD v13[6]; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 28) && *((_DWORD *)a3 + 3) <= 1u )
  {
    if ( *((_DWORD *)a3 + 4) != 1 || *((_DWORD *)a3 + 5) )
    {
      if ( !*((_DWORD *)a3 + 4) && *((_DWORD *)a3 + 5) == 2 )
      {
        v13[0] = 0;
        v13[1] = 0;
        Height = DirectUI::Element::GetHeight(a2);
        Width = DirectUI::Element::GetWidth(a2);
        v11 = *((_BYTE *)a3 + 40) == 3;
        v13[2] = Width;
        v13[3] = Height;
        if ( v11 && Geometry::CRect::Contains((Geometry::CRect *)v13, (const struct tagPOINT *)a3 + 4) )
        {
          v7 = 2LL;
          v8 = 2LL;
          goto LABEL_16;
        }
      }
    }
    else if ( *((_WORD *)a3 + 16) == 13 && (*((_BYTE *)this + 24) & 2) != 0
           || (*((_BYTE *)this + 24) & 1) != 0
           && *((_WORD *)a3 + 16) == 32
           && !element_cast<DirectUI::TouchButton>(*((_QWORD *)this + 2)) )
    {
      v7 = (unsigned int)CTileActivateBehavior::_TileActivationTypeFromInputModifiers(
                           this,
                           *((unsigned int *)a3 + 6),
                           a3,
                           a4);
      v8 = 1LL;
LABEL_16:
      CTileActivateBehavior::_FireTileActivatedEvent(this, v7, v8, 0LL);
      *((_BYTE *)a3 + 8) = 1;
    }
  }
  return 0LL;
}
