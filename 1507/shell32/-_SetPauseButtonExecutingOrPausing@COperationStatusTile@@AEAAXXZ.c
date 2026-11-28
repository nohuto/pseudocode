/*
 * XREFs of ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ @ 0x180341D68
 * Callers:
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ @ 0x180333000 (-OnCommandPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x180333370 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x180333D70 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x180334030 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ @ 0x180334A20 (-OnPausing@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ??$element_cast@VPauseButton@@@@YAPEAVPauseButton@@PEAVElement@DirectUI@@@Z @ 0x18032F018 (--$element_cast@VPauseButton@@@@YAPEAVPauseButton@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_SetPauseButtonExecutingOrPausing(DirectUI::Element **this, __int64 a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax

  v3 = StrToID(L"eltPauseButton", a2);
  Descendent = DirectUI::Element::FindDescendent(this[19], v3);
  v5 = element_cast<PauseButton>((__int64)Descendent);
  PauseButton::SetState(v5, 1LL);
}
