/*
 * XREFs of HalpIommuFreeDeviceId
 * Callers:
 *     HalpQueryIommuReservedRegionInformation
 *     IommuDeviceCreate
 * Callees:
 *     HalpMmAllocCtxFree
 */

void __fastcall HalpIommuFreeDeviceId(__int64 a1)
{
  HalpMmAllocCtxFree(a1, a1);
}
