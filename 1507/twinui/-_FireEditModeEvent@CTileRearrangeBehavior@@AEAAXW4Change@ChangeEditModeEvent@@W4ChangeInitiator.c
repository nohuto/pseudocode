/*
 * XREFs of ?_FireEditModeEvent@CTileRearrangeBehavior@@AEAAXW4Change@ChangeEditModeEvent@@W4ChangeInitiator@3@@Z @ 0x180344B88
 * Callers:
 *     ?CancelRearrange@CTileRearrangeBehavior@@MEAAXXZ @ 0x180344130 (-CancelRearrange@CTileRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180344260 (-CompleteRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?StartRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1803446F0 (-StartRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileRearrangeBehavior::_FireEditModeEvent(__int64 a1, int a2, int a3)
{
  DirectUI::Element *v3; // rcx
  _QWORD v4[4]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+44h] [rbp-14h]
  DirectUI::Element *v7; // [rsp+48h] [rbp-10h]

  v3 = *(DirectUI::Element **)(a1 + 40);
  v4[1] = ChangeEditModeEventType;
  v5 = a2;
  v6 = a3;
  v7 = v3;
  DirectUI::Element::FireEvent(v3, (struct DirectUI::Event *)v4, 1, 0);
}
