/*
 * XREFs of ?OnListenedInput@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802CFDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802D6FF0 (-_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_OnMouseEvent@CTileView@@AEAAXPEAUMouseEvent@DirectUI@@PEAVElement@3@@Z @ 0x1802D7BF4 (-_OnMouseEvent@CTileView@@AEAAXPEAUMouseEvent@DirectUI@@PEAVElement@3@@Z.c)
 *     ?_OnTouchEvent@CTileView@@AEAAXPEAUInputEvent@DirectUI@@PEAVElement@3@@Z @ 0x1802D8CC0 (-_OnTouchEvent@CTileView@@AEAAXPEAUInputEvent@DirectUI@@PEAVElement@3@@Z.c)
 *     ?_SQMKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802D92C0 (-_SQMKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?OnInput@CViewSwitchButtonManager@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802F1F98 (-OnInput@CViewSwitchButtonManager@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 */

void __fastcall CTileView::OnListenedInput(
        CTileView *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  int v6; // eax
  int *v7; // rsi
  __int64 v8; // rsi

  if ( !*((_BYTE *)this + 1209) )
  {
    v6 = *((_DWORD *)a3 + 4);
    if ( v6 == 1 )
    {
      v7 = (int *)((char *)this - 152);
      CTileView::_OnKeyboardEvent((CTileView *)((char *)this - 152), a3);
      if ( a2 == *(struct DirectUI::Element **)&v7[4 * v7[254] + 80] && !*((_DWORD *)a3 + 5) )
        CTileView::_SQMKeyboardEvent((CTileView *)v7, a3);
    }
    else if ( v6 )
    {
      if ( v6 == 3 )
        CTileView::_OnTouchEvent((CTileView *)((char *)this - 152), a3, a3);
    }
    else
    {
      CTileView::_OnMouseEvent((CTileView *)((char *)this - 152), a3, a3);
    }
    CViewSwitchButtonManager::OnInput((CTileView *)((char *)this + 872), a3);
    v8 = *((_QWORD *)this + 4);
    if ( v8 )
      (*(void (__fastcall **)(__int64, struct DirectUI::InputEvent *))(*(_QWORD *)v8 + 48LL))(v8, a3);
  }
}
