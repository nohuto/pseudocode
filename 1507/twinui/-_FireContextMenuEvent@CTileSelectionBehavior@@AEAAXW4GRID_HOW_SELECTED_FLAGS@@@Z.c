/*
 * XREFs of ?_FireContextMenuEvent@CTileSelectionBehavior@@AEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1803553C8
 * Callers:
 *     ?GestureDetected@CTileSelectionBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x180354FE0 (-GestureDetected@CTileSelectionBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PE.c)
 *     ?_OnKeyboardEvent@CTileSelectionBehavior@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180355464 (-_OnKeyboardEvent@CTileSelectionBehavior@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_OnMouseEvent@CTileSelectionBehavior@@AEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1803555C4 (-_OnMouseEvent@CTileSelectionBehavior@@AEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001543C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall CTileSelectionBehavior::_FireContextMenuEvent(__int64 a1, int a2)
{
  WPARAM v2; // rbx
  struct DirectUI::Element *Root; // rax
  __int64 v4; // rax
  __int64 v5; // r14
  UINT v6; // esi
  HWND v7; // rax

  v2 = a2;
  Root = DirectUI::Element::GetRoot(*(DirectUI::Element **)(a1 + 32));
  v4 = element_cast<DirectUI::HWNDElement>((__int64)Root);
  v5 = v4;
  if ( v4 )
  {
    v6 = Msg;
    if ( !Msg )
    {
      v6 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
      Msg = v6;
    }
    v7 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 360LL))(v5);
    LODWORD(v4) = PostMessageW(v7, v6, v2, 0LL);
  }
  return v4;
}
