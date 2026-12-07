/*
 * XREFs of HalpIommuDomainFreeLogicalAddressRange
 * Callers:
 *     IommuFreeReservedLogicalAddressRange
 *     IommuMapIdentityRangeEx
 *     IommuMapLogicalRangeEx
 *     IommuReserveLogicalAddressRange
 *     IommuUnmapIdentityRangeEx
 *     IommuUnmapLogicalRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpIommuDomainFreeLogicalAddressRange(__int64 a1, __int16 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
  {
    return guard_dispatch_icall_no_overrides(v2);
  }
  else
  {
    return (a2 & 0xFFF) != 0LL ? 0xC000000D : 0;
  }
}
