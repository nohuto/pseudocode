/*
 * XREFs of ?_ChangeSelection@CTileSelectionBehavior@@AEAAXW4ChangeSelectionFlags@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1803552F0
 * Callers:
 *     ?GestureDetected@CTileSelectionBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x180354FE0 (-GestureDetected@CTileSelectionBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PE.c)
 *     ?_OnKeyboardEvent@CTileSelectionBehavior@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180355464 (-_OnKeyboardEvent@CTileSelectionBehavior@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_OnMouseEvent@CTileSelectionBehavior@@AEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1803555C4 (-_OnMouseEvent@CTileSelectionBehavior@@AEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileSelectionBehavior::_ChangeSelection(__int64 a1, char a2, int a3)
{
  DirectUI::Element *v3; // rcx
  _QWORD v4[4]; // [rsp+20h] [rbp-48h] BYREF
  int v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+44h] [rbp-24h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  bool v8; // [rsp+50h] [rbp-18h]

  v7 = 0LL;
  v3 = *(DirectUI::Element **)(a1 + 32);
  v4[1] = GridSelectionOperationEvent::GridSelectionOperation;
  v5 = 2 * ((a2 & 1) == 0);
  v8 = (a2 & 2) != 0;
  v6 = a3;
  DirectUI::Element::FireEvent(v3, (struct DirectUI::Event *)v4, 1, 0);
}
