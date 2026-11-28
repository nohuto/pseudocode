/*
 * XREFs of ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180580DB0
 * Callers:
 *     ?OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180343050 (-OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?s_ShouldFilterInput@CTileElement@@SA_NPEAUInputEvent@DirectUI@@PEAVCCrossSlideGestureProvider@@PEAVTouchButton@3@@Z @ 0x18034D534 (-s_ShouldFilterInput@CTileElement@@SA_NPEAUInputEvent@DirectUI@@PEAVCCrossSlideGestureProvider@@.c)
 *     ?OnInput@CFileSystemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180365FF0 (-OnInput@CFileSystemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805813FC (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnInput(
        CCrossSlideGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  if ( *((_DWORD *)a3 + 3) <= 1u && *((_DWORD *)a3 + 4) == 3 )
    CCrossSlideGestureProvider::_HandlePointerInput(this, a3);
  return 0LL;
}
