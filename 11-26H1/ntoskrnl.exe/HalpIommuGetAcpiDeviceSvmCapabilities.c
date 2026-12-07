/*
 * XREFs of HalpIommuGetAcpiDeviceSvmCapabilities
 * Callers:
 *     HalpIommuBusInterfaceGetSvmCapabilities
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpIommuGetAcpiDeviceSvmCapabilities(__int64 *a1, unsigned int *a2)
{
  bool v2; // zf
  int v5; // edx
  unsigned int v6; // ecx
  __int128 v7; // [rsp+28h] [rbp-20h] BYREF

  v2 = HalpHvIommu == 0;
  v7 = 0LL;
  *a2 = 0;
  if ( v2 )
  {
    return 3221225474LL;
  }
  v5 = guard_dispatch_icall_no_overrides(*a1, &v7);
  if ( v5 < 0 )
  {
    return 3221225485LL;
  }
  if ( (v7 & 0x200) != 0 )
  {
    _BitScanReverse(&v6, DWORD1(v7));
    *a2 = *a2 & 0xFFFFFF03 | 4 | (8 * (v6 & 0x1F));
  }
  return (unsigned int)v5;
}
