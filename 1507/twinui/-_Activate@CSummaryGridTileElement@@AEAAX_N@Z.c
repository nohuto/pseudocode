/*
 * XREFs of ?_Activate@CSummaryGridTileElement@@AEAAX_N@Z @ 0x1802DDD04
 * Callers:
 *     ?OnEvent@CSummaryGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802DD810 (-OnEvent@CSummaryGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CSummaryGridTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802DD8E0 (-OnInput@CSummaryGridTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSummaryGridTileElement::_Activate(CSummaryGridTileElement *this, char a2)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v3; // [rsp+28h] [rbp-30h]
  char v4; // [rsp+40h] [rbp-18h]

  v4 = a2;
  v3 = SummaryGridTileActivatedEvent::SummaryGridTileActivatedEventType;
  DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v2, 1, 0);
}
