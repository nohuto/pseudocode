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

void __fastcall SmKmFreeMdlForLock(__int64 a1, struct _MDL *a2)
{
  SmAcquireReleaseCharges(a1, a2->ByteCount, 3, 1LL);
  ExFreePoolWithTag(a2, 0);
}
