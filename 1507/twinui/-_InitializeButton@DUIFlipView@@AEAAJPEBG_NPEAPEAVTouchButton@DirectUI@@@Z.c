/*
 * XREFs of ?_InitializeButton@DUIFlipView@@AEAAJPEBG_NPEAPEAVTouchButton@DirectUI@@@Z @ 0x1804E9EF8
 * Callers:
 *     ?_InitButtons@DUIFlipView@@AEAAJXZ @ 0x1804E9C50 (-_InitButtons@DUIFlipView@@AEAAJXZ.c)
 * Callees:
 *     ?_SetButtonGraphic@DUIFlipView@@AEAAJPEAVTouchButton@DirectUI@@_N@Z @ 0x1804EA5CC (-_SetButtonGraphic@DUIFlipView@@AEAAJPEAVTouchButton@DirectUI@@_N@Z.c)
 *     ?_SetButtonStyle@DUIFlipView@@AEAAXPEAVTouchButton@DirectUI@@W4BUTTON_STATE@1@@Z @ 0x1804EA664 (-_SetButtonStyle@DUIFlipView@@AEAAXPEAVTouchButton@DirectUI@@W4BUTTON_STATE@1@@Z.c)
 */

__int64 __fastcall DUIFlipView::_InitializeButton(
        DUIFlipView *this,
        const unsigned __int16 *a2,
        bool a3,
        struct DirectUI::TouchButton **a4)
{
  int v7; // ebx
  DUIFlipView *v8; // rcx
  __int64 v9; // rcx
  DirectUI::Element *v11; // [rsp+20h] [rbp-10h]
  unsigned int v12; // [rsp+28h] [rbp-8h] BYREF
  struct DirectUI::TouchButton *v13; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  v7 = DirectUI::TouchButton::Create(this, 0LL, &v13);
  if ( v7 < 0 )
    goto LABEL_12;
  v12 = 0;
  v11 = v13;
  DirectUI::Element::StartDefer(v13, &v12);
  v7 = DirectUI::Element::SetLayoutPos(v13, -2);
  if ( v7 >= 0 )
  {
    v7 = DirectUI::Element::SetID(v13, a2);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetActive(v13, 15);
      if ( v7 >= 0 )
      {
        v7 = DirectUI::Element::SetTooltip(v13, 1);
        if ( v7 >= 0 )
        {
          v7 = DUIFlipView::_SetButtonGraphic(v8, v13, a3);
          if ( v7 >= 0 )
            DUIFlipView::_SetButtonStyle(v9, v13, 0LL);
        }
      }
    }
  }
  if ( v12 )
    DirectUI::Element::EndDefer(v11, v12);
  if ( v7 < 0 )
LABEL_12:
    DirectUI::Element::Destroy(v13, 0);
  else
    *a4 = v13;
  return (unsigned int)v7;
}
