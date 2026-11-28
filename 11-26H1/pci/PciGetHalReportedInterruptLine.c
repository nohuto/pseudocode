/*
 * XREFs of PciGetHalReportedInterruptLine @ 0x1400A6ECC
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

char __fastcall PciGetHalReportedInterruptLine(__int64 a1)
{
  char result; // al
  char Buffer; // [rsp+40h] [rbp+8h] BYREF

  result = 0;
  Buffer = 0;
  if ( *(_BYTE *)(a1 + 53) )
  {
    if ( HalGetBusDataByOffset(PCIConfiguration, *(_DWORD *)(a1 + 32), *(_DWORD *)(a1 + 36), &Buffer, 0x3Cu, 1u) == 1 )
      return Buffer;
    else
      return *(_BYTE *)(a1 + 1356);
  }
  return result;
}
