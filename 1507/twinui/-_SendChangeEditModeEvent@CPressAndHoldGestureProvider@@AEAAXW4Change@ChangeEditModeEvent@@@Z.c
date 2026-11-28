/*
 * XREFs of ?_SendChangeEditModeEvent@CPressAndHoldGestureProvider@@AEAAXW4Change@ChangeEditModeEvent@@@Z @ 0x18057DDF8
 * Callers:
 *     ?_OnPointerTap@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057D9C0 (-_OnPointerTap@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057DAD0 (-_OnPointerUp@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ResetGestureDetection@CPressAndHoldGestureProvider@@MEAAXXZ @ 0x18057DD60 (-_ResetGestureDetection@CPressAndHoldGestureProvider@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPressAndHoldGestureProvider::_SendChangeEditModeEvent(__int64 a1, int a2)
{
  DirectUI::Element *v2; // rcx
  _BYTE v3[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+28h] [rbp-30h]
  int v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+44h] [rbp-14h]
  DirectUI::Element *v7; // [rsp+48h] [rbp-10h]

  v2 = *(DirectUI::Element **)(a1 + 168);
  v5 = a2;
  v4 = ChangeEditModeEventType;
  v7 = v2;
  v6 = 2;
  DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v3, 1, 0);
}
