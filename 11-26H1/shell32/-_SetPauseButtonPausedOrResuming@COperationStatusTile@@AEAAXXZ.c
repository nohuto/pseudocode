/*
 * XREFs of ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ @ 0x1803FDE78
 * Callers:
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x180292440 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x1803F56A0 (-OnCommandResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ @ 0x1803F6AB0 (-OnResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ @ 0x1803F6B50 (-OnResumingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ??$element_cast@VPauseButton@@@@YAPEAVPauseButton@@PEAVElement@DirectUI@@@Z @ 0x1801D6280 (--$element_cast@VPauseButton@@@@YAPEAVPauseButton@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_SetPauseButtonPausedOrResuming(COperationStatusTile *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rax

  v1 = (DirectUI::Element *)*((_QWORD *)this + 19);
  v2 = StrToID(L"eltPauseButton");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  v4 = (DirectUI::Element *)element_cast<PauseButton>((__int64)Descendent);
  PauseButton::SetState(v4, 2u);
}
