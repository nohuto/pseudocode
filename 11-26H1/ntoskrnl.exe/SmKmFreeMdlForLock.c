/*
 * XREFs of SmKmFreeMdlForLock
 * Callers:
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     SmFpCleanup
 *     SmKmStoreHelperCommandProcess
 * Callees:
 *     ExFreePoolWithTag
 *     SmAcquireReleaseCharges
 */

void __fastcall SmKmFreeMdlForLock(__int64 a1, unsigned int *a2)
{
  SmAcquireReleaseCharges(a1, a2[10], 3, 1LL);
  ExFreePoolWithTag(a2, 0);
}
