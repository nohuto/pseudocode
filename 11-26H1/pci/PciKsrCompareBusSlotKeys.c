/*
 * XREFs of PciKsrCompareBusSlotKeys @ 0x140037598
 * Callers:
 *     PciKsrCompareDeviceOnBusAndSlot @ 0x1400375F0 (PciKsrCompareDeviceOnBusAndSlot.c)
 *     PciKsrCompareKsrDataOnBusAndSlot @ 0x140037640 (PciKsrCompareKsrDataOnBusAndSlot.c)
 *     PciKsrLowerBoundKsrData @ 0x140037C24 (PciKsrLowerBoundKsrData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciKsrCompareBusSlotKeys(_DWORD *a1, _DWORD *a2)
{
  int v2; // edx
  int v3; // ecx
  unsigned int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // edx
  unsigned int v7; // ecx

  if ( *a1 >= *a2 )
  {
    if ( *a1 > *a2 )
      return 1LL;
    v2 = a2[1];
    v3 = a1[1];
    v4 = v2 & 0x1F;
    v5 = v3 & 0x1F;
    if ( v5 >= v4 )
    {
      if ( v5 <= v4 )
      {
        v6 = (unsigned __int8)v2 >> 5;
        v7 = (unsigned __int8)v3 >> 5;
        if ( v7 >= v6 )
          return v7 > v6;
        return 0xFFFFFFFFLL;
      }
      return 1LL;
    }
  }
  return 0xFFFFFFFFLL;
}
