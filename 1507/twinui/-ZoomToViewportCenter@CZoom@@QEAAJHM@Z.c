/*
 * XREFs of ?ZoomToViewportCenter@CZoom@@QEAAJHM@Z @ 0x1802E180C
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?ZoomToFocusedTileOrViewportCenter@CZoom@@QEAAXMHI_N@Z @ 0x1802E16C8 (-ZoomToFocusedTileOrViewportCenter@CZoom@@QEAAXMHI_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z @ 0x1802E1044 (-ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z.c)
 */

__int64 __fastcall CZoom::ZoomToViewportCenter(DirectUI::BaseScrollViewer **this, int a2, float a3)
{
  int XOffset; // esi
  int YOffset; // ebp
  int v8; // [rsp+28h] [rbp-30h]
  int v9; // [rsp+60h] [rbp+8h] BYREF
  int v10; // [rsp+64h] [rbp+Ch]

  XOffset = DirectUI::BaseScrollViewer::GetXOffset(this[13]);
  YOffset = DirectUI::BaseScrollViewer::GetYOffset(this[13]);
  (*(void (__fastcall **)(DirectUI::BaseScrollViewer *, int *))(*(_QWORD *)this[11] + 32LL))(this[11], &v9);
  return CZoom::ZoomCenteredAtPoint(
           (CZoom *)this,
           a2,
           (float)((float)v9 * 0.5) + (float)XOffset,
           (float)((float)v10 * 0.5) + (float)YOffset,
           a3,
           v8);
}
