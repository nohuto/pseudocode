/*
 * XREFs of ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ @ 0x1800C96AC
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x1800C9C10 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1804E19F4 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TabletModeController::ShouldForceDesktopMode(TabletModeController *this)
{
  __int64 result; // rax

  if ( *((_BYTE *)this + 632) )
    return 0LL;
  result = 1LL;
  if ( *((_DWORD *)this + 40) != 1 )
    return 0LL;
  return result;
}
