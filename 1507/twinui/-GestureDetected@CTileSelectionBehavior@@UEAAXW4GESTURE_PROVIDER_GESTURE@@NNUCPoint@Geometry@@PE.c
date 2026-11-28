/*
 * XREFs of ?GestureDetected@CTileSelectionBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x180354FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?_ChangeSelection@CTileSelectionBehavior@@AEAAXW4ChangeSelectionFlags@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1803552F0 (-_ChangeSelection@CTileSelectionBehavior@@AEAAXW4ChangeSelectionFlags@@W4GRID_HOW_SELECTED_FLAGS.c)
 *     ?_FireContextMenuEvent@CTileSelectionBehavior@@AEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1803553C8 (-_FireContextMenuEvent@CTileSelectionBehavior@@AEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 */

void __fastcall CTileSelectionBehavior::GestureDetected(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _BYTE *a6)
{
  BOOL v7; // ebx
  char started; // al

  *a6 = 0;
  if ( *(_BYTE *)(a1 + 68) && a2 == 10 )
  {
    v7 = !DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 16));
    started = IsStartMenuEnabled();
    CTileSelectionBehavior::_ChangeSelection(a1 - 16, v7 | (unsigned int)(started == 0 ? 2 : 0), 0LL);
    if ( IsStartMenuEnabled() )
      CTileSelectionBehavior::_FireContextMenuEvent(a1 - 16, 0LL);
    *a6 = 1;
  }
}
