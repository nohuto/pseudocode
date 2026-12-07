/*
 * XREFs of IommupHvUnmapDeviceLogicalRange
 * Callers:
 *     HalpIommuDomainUnmapLogicalRange
 *     IommuUnmapLogicalRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvUnmapDeviceLogicalRange(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4)
{
  __int64 result; // rax
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = *(unsigned int *)(BugCheckParameter3 + 48);
  result = guard_dispatch_icall_no_overrides((__int64)&v5);
  if ( (int)result < 0 )
  {
    KeBugCheckEx(0x1D9u, 1uLL, (int)result, BugCheckParameter3, BugCheckParameter4);
  }
  return result;
}
