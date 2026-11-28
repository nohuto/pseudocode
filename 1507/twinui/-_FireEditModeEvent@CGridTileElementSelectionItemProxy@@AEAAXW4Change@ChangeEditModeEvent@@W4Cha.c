/*
 * XREFs of ?_FireEditModeEvent@CGridTileElementSelectionItemProxy@@AEAAXW4Change@ChangeEditModeEvent@@W4ChangeInitiator@3@@Z @ 0x180357914
 * Callers:
 *     ?DoMethod@CGridTileElementSelectionItemProxy@@UEAAJHPEAD@Z @ 0x180357570 (-DoMethod@CGridTileElementSelectionItemProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGridTileElementSelectionItemProxy::_FireEditModeEvent(__int64 a1)
{
  DirectUI::Element *v1; // rcx
  _BYTE v2[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v3; // [rsp+28h] [rbp-30h]
  int v4; // [rsp+40h] [rbp-18h]
  int v5; // [rsp+44h] [rbp-14h]
  DirectUI::Element *v6; // [rsp+48h] [rbp-10h]

  v1 = *(DirectUI::Element **)(a1 + 8);
  v4 = 0;
  v3 = ChangeEditModeEventType;
  v6 = v1;
  v5 = 4;
  DirectUI::Element::FireEvent(v1, (struct DirectUI::Event *)v2, 1, 0);
}
