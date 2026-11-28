/*
 * XREFs of ?_ChangeSelection@CCrossSlideSelectionBehavior@@AEAAX_NW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x180349870
 * Callers:
 *     ?GestureDetected@CCrossSlideSelectionBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x180349070 (-GestureDetected@CCrossSlideSelectionBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geomet.c)
 *     ?_OnKeyboardEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180349DA4 (-_OnKeyboardEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_OnMouseEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x180349E64 (-_OnMouseEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x180349F18 (-_OnPointerEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z @ 0x18034A1B4 (-_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z.c)
 */

void __fastcall CCrossSlideSelectionBehavior::_ChangeSelection(CCrossSlideSelectionBehavior *a1, char a2, int a3)
{
  DirectUI::Element *v4; // rcx
  _QWORD v5[4]; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+40h] [rbp-28h]
  int v7; // [rsp+44h] [rbp-24h]
  __int64 v8; // [rsp+48h] [rbp-20h]
  char v9; // [rsp+50h] [rbp-18h]

  v8 = 0LL;
  v4 = (DirectUI::Element *)*((_QWORD *)a1 + 4);
  v9 = 0;
  v5[1] = GridSelectionOperationEvent::GridSelectionOperation;
  v6 = a2 != 0 ? 0 : 2;
  v7 = a3;
  DirectUI::Element::FireEvent(v4, (struct DirectUI::Event *)v5, 1, 0);
  CCrossSlideSelectionBehavior::_ShowBackgroundCheck(a1, 0);
}
