/*
 * XREFs of ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ
 * Callers:
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ??$element_cast@VPauseButton@@@@YAPEAVPauseButton@@PEAVElement@DirectUI@@@Z
 *     ?SetState@PauseButton@@QEAAJW4PAUSE_BUTTON_STATE@@@Z
 */

void __fastcall COperationStatusTile::_SetPauseButtonExecutingOrPausing(COperationStatusTile *this)
{
  __int64 v1; // rbx
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  __int64 v4; // rax

  v1 = *((_QWORD *)this + 19);
  v2 = StrToID((__int64)L"eltPauseButton");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  v4 = element_cast<PauseButton>(Descendent);
  PauseButton::SetState(v4, 1u);
}
