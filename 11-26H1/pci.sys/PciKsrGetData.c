/*
 * XREFs of PciKsrGetData
 * Callers:
 *     PciKsrGetValidData
 *     PciKsrInvalidateData
 *     PciKsrSaveDeviceData
 * Callees:
 *     PciKsrFindDataByBusAndSlot
 */

char __fastcall PciKsrGetData(__int64 a1, _QWORD *a2)
{
  _DWORD *DataByBusAndSlot; // rax

  if ( !PciKsrData )
  {
    return 0;
  }
  DataByBusAndSlot = PciKsrFindDataByBusAndSlot(
                       *(_DWORD *)(a1 + 32),
                       (int *)(a1 + 36),
                       (__int64)PciKsrData,
                       PciKsrDataCount);
  if ( !DataByBusAndSlot )
  {
    return 0;
  }
  if ( a2 )
  {
    *a2 = DataByBusAndSlot;
  }
  return 1;
}
