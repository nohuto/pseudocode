/*
 * XREFs of VfIrpReleaseCallDriverData
 * Callers:
 *     IovCallDriver
 * Callees:
 *     ExFreeToNPagedLookasideList
 */

void __fastcall VfIrpReleaseCallDriverData(PVOID Entry)
{
  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&ViIrpCallDriverDataList, Entry);
}
