/*
 * XREFs of ?_OnKeyboardEvent@CTileSelectionBehavior@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180355464
 * Callers:
 *     ?OnInput@CTileSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1803550F0 (-OnInput@CTileSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?_ChangeSelection@CTileSelectionBehavior@@AEAAXW4ChangeSelectionFlags@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1803552F0 (-_ChangeSelection@CTileSelectionBehavior@@AEAAXW4ChangeSelectionFlags@@W4GRID_HOW_SELECTED_FLAGS.c)
 *     ?_FireContextMenuEvent@CTileSelectionBehavior@@AEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1803553C8 (-_FireContextMenuEvent@CTileSelectionBehavior@@AEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 */

void __fastcall CTileSelectionBehavior::_OnKeyboardEvent(
        CTileSelectionBehavior *this,
        struct DirectUI::KeyboardEvent *a2)
{
  int v2; // eax
  char v4; // si
  bool v5; // zf
  int v6; // ebx
  DirectUI::Element *v7; // rcx
  int v8; // ebp
  _BYTE v9[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-18h]
  DirectUI::Element *v12; // [rsp+48h] [rbp-10h]

  v2 = *((unsigned __int16 *)a2 + 16);
  v4 = 0;
  if ( v2 == 13 )
  {
    if ( *((_DWORD *)a2 + 5)
      || ((*((_BYTE *)a2 + 24) & 3) == 0 || (*((_BYTE *)a2 + 24) & 0xC) != 0)
      && ((*((_BYTE *)this + 80) & 2) == 0 || (*((_BYTE *)a2 + 24) & 0xC) != 0) )
    {
      return;
    }
    v6 = 2;
    v4 = 1;
  }
  else if ( v2 == 32 )
  {
    if ( *((_DWORD *)a2 + 5) )
      return;
    v6 = 1;
    v4 = 1;
  }
  else
  {
    if ( v2 == 93 )
    {
      v5 = *((_DWORD *)a2 + 5) == 0;
    }
    else
    {
      if ( v2 != 121 || (*((_BYTE *)a2 + 24) & 0xC) == 0 )
        return;
      v5 = *((_DWORD *)a2 + 5) == 3;
    }
    if ( !v5 )
      return;
    v6 = 128;
  }
  if ( IsStartMenuEnabled() )
    v4 = 0;
  if ( !DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 4)) && v4 )
  {
    v7 = (DirectUI::Element *)*((_QWORD *)this + 4);
    v10 = ChangeEditModeEventType;
    v12 = v7;
    v11 = 0LL;
    DirectUI::Element::FireEvent(v7, (struct DirectUI::Event *)v9, 1, 0);
  }
  v8 = !DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 4)) | (v4 != 0 ? 2 : 0);
  if ( !v4 && DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 4))
    || (CTileSelectionBehavior::_ChangeSelection((__int64)this, v8, v6), !v4) )
  {
    CTileSelectionBehavior::_FireContextMenuEvent((__int64)this, v6);
  }
}
