/*
 * XREFs of PciKsrGetData @ 0x140019B3C
 * Callers:
 *     PciKsrGetValidData @ 0x140019488 (PciKsrGetValidData.c)
 *     PciKsrInvalidateData @ 0x140037B04 (PciKsrInvalidateData.c)
 *     PciKsrSaveDeviceData @ 0x140037E7C (PciKsrSaveDeviceData.c)
 * Callees:
 *     PciKsrFindDataByBusAndSlot @ 0x14003767C (PciKsrFindDataByBusAndSlot.c)
 */

char __fastcall PciKsrGetData(__int64 a1, __int64 *a2)
{
  __int64 DataByBusAndSlot; // rax

  if ( !PciKsrData )
    return 0;
  DataByBusAndSlot = PciKsrFindDataByBusAndSlot(
                       *(unsigned int *)(a1 + 32),
                       a1 + 36,
                       PciKsrData,
                       (unsigned int)PciKsrDataCount);
  if ( !DataByBusAndSlot )
    return 0;
  if ( a2 )
    *a2 = DataByBusAndSlot;
  return 1;
}
