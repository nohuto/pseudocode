/*
 * XREFs of ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x1800C9950
 * Callers:
 *     ??0TabletModeController@@QEAA@XZ @ 0x1800C94D4 (--0TabletModeController@@QEAA@XZ.c)
 *     ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x1804E2300 (-UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     ?GetConnectedMonitorCount@TabletModeController@@AEAAIXZ @ 0x1800C96EC (-GetConnectedMonitorCount@TabletModeController@@AEAAIXZ.c)
 */

bool __fastcall TabletModeController::ComputeTabletModeAvailability(TabletModeController *this)
{
  return (unsigned int)TabletModeController::GetConnectedMonitorCount(this) == 1;
}
