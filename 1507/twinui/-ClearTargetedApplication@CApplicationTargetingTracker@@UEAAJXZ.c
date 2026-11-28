/*
 * XREFs of ?ClearTargetedApplication@CApplicationTargetingTracker@@UEAAJXZ @ 0x1801DFDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x1801B6EF4 (-_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveAp.c)
 */

__int64 __fastcall CApplicationTargetingTracker::ClearTargetedApplication(CApplicationTargetingTracker *this)
{
  CApplicationTargetingTracker::_OnTargetChanged((__int64)this - 104, 0, 0LL);
  return 0LL;
}
