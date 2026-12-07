/*
 * XREFs of MiCheckPhysicalAddressRange
 * Callers:
 *     MiDbgMapPhysicalAddress
 *     MmCopyMemory
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiCheckPhysicalAddressRange(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rdx

  v2 = a1 + a2;
  if ( v2 <= a1 )
  {
    return 0LL;
  }
  v3 = v2 - 1;
  if ( KiMtrrMaskBase )
  {
    if ( (v3 & 0xFFFFFFFFFFFFF000uLL) > KiMtrrMaskBase )
    {
      return 0LL;
    }
  }
  if ( KeGetCurrentPrcb()->CpuVendor == 1 && v3 >= 0xFD00000000LL )
  {
    return a1 > 0xFFFFFFFFFFLL;
  }
  return 1LL;
}
