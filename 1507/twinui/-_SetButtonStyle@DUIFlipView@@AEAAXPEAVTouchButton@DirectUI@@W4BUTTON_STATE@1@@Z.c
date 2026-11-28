/*
 * XREFs of ?_SetButtonStyle@DUIFlipView@@AEAAXPEAVTouchButton@DirectUI@@W4BUTTON_STATE@1@@Z @ 0x1804EA664
 * Callers:
 *     ?OnMouseFocusMoved@DUIFlipView@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1804E9840 (-OnMouseFocusMoved@DUIFlipView@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_InitializeButton@DUIFlipView@@AEAAJPEBG_NPEAPEAVTouchButton@DirectUI@@@Z @ 0x1804E9EF8 (-_InitializeButton@DUIFlipView@@AEAAJPEBG_NPEAPEAVTouchButton@DirectUI@@@Z.c)
 *     ?_OnMouseInput@DUIFlipView@@AEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1804EA154 (-_OnMouseInput@DUIFlipView@@AEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerInput@DUIFlipView@@AEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1804EA1C4 (-_OnPointerInput@DUIFlipView@@AEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 */

void __fastcall DUIFlipView::_SetButtonStyle(__int64 a1, DirectUI::Element *a2, int a3)
{
  int v4; // r8d
  unsigned int Color; // eax
  unsigned int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax

  if ( a3 )
  {
    v4 = a3 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        return;
      Color = CImmersiveColor::GetColor(0x225u);
      DirectUI::Element::SetBackgroundColor(a2, Color);
      v6 = CImmersiveColor::GetColor(0x222u);
      DirectUI::Element::SetForegroundColor(a2, v6);
      v7 = 549;
    }
    else
    {
      v8 = CImmersiveColor::GetColor(0x224u);
      DirectUI::Element::SetBackgroundColor(a2, v8);
      v9 = CImmersiveColor::GetColor(0x221u);
      DirectUI::Element::SetForegroundColor(a2, v9);
      v7 = 542;
    }
  }
  else
  {
    v10 = CImmersiveColor::GetColor(0x223u);
    DirectUI::Element::SetBackgroundColor(a2, v10);
    v11 = CImmersiveColor::GetColor(0x220u);
    DirectUI::Element::SetForegroundColor(a2, v11);
    v7 = 541;
  }
  v12 = CImmersiveColor::GetColor(v7);
  DirectUI::Element::SetBorderColor(a2, v12);
}
