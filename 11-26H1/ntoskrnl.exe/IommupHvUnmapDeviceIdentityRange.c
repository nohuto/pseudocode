/*
 * XREFs of IommupHvUnmapDeviceIdentityRange
 * Callers:
 *     HalpIommuDomainUnmapIdentityRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvUnmapDeviceIdentityRange(ULONG_PTR BugCheckParameter3)
{
  __int64 result; // rax
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(BugCheckParameter3 + 52) )
  {
    return 3221225485LL;
  }
  v3 = *(unsigned int *)(BugCheckParameter3 + 48);
  result = guard_dispatch_icall_no_overrides((__int64)&v3);
  if ( (int)result < 0 )
  {
    KeBugCheckEx(0x1D9u, 1uLL, (int)result, BugCheckParameter3, 0LL);
  }
  return result;
}
