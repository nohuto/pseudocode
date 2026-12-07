/*
 * XREFs of IommupValidateMdl
 * Callers:
 *     IommuMapIdentityRange
 *     IommuMapIdentityRangeEx
 *     IommuMapLogicalRange
 *     IommuMapLogicalRangeEx
 *     IommupProcessPhysicalAddress
 *     IommuUnmapIdentityRange
 *     IommuUnmapIdentityRangeEx
 * Callees:
 *     <none>
 */

bool __fastcall IommupValidateMdl(__int64 a1)
{
  return (*(_DWORD *)(a1 + 44) & 0xFFF) == 0 && (*(_DWORD *)(a1 + 40) & 0xFFF) == 0;
}
