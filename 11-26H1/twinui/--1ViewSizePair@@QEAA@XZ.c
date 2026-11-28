/*
 * XREFs of ??1ViewSizePair@@QEAA@XZ @ 0x18009465C
 * Callers:
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$22 @ 0x1803BE380 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$22.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0dea307c911____::_1_::dtor$0 @ 0x1803BE436 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0dea307c911____-.c)
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$4 @ 0x1803BF0B2 (_CompactOverlayPositioner--WorkAreaChanged_--_1_--dtor$4.c)
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$1 @ 0x1803BF101 (_CompactOverlayPositioner--GetCompactOverlayWindowPositions_--_1_--dtor$1.c)
 *     __lambda_398fb67699395cd942e813120536bcb8_::operator()_::_1_::dtor$0 @ 0x1803BF636 (__lambda_398fb67699395cd942e813120536bcb8_--operator()_--_1_--dtor$0.c)
 *     _TabletModeController::NotifyTabletModeChangeListeners_::_1_::dtor$0 @ 0x1803BF698 (_TabletModeController--NotifyTabletModeChangeListeners_--_1_--dtor$0.c)
 *     _CompactOverlayPositioner::ControlGained_::_1_::dtor$0 @ 0x1803C1690 (_CompactOverlayPositioner--ControlGained_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ViewSizePair::~ViewSizePair(ViewSizePair *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
