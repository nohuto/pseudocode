/*
 * XREFs of USBPORT_ComputeTotalBandwidth @ 0x18002A480
 * Callers:
 *     USBPORTBUSIF_UsbdBusQueryBusInformation @ 0x1800309F0 (USBPORTBUSIF_UsbdBusQueryBusInformation.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_BusContextReleaseTt @ 0x180030E5C (USBPORT_BusContextReleaseTt.c)
 *     USBPORT_TtFromBusContext @ 0x1800315AC (USBPORT_TtFromBusContext.c)
 */

__int64 __fastcall USBPORT_ComputeTotalBandwidth(__int64 a1, __int64 a2)
{
  int *v2; // rdi
  unsigned int v5; // ebx
  ULONG_PTR v6; // rsi
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  if ( (v2[330] & 0x10) == 0 )
    return (unsigned int)v2[290];
  v5 = 0;
  BugCheckParameter2 = 0LL;
  if ( (USBPORT_TtFromBusContext(a1, a2, &BugCheckParameter2) & 0xC0000000) != 0xC0000000 )
  {
    v6 = BugCheckParameter2;
    if ( BugCheckParameter2 )
    {
      USBPORT_AssertSig(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x54546368u);
      v5 = *(_DWORD *)(v6 + 72);
      USBPORT_BusContextReleaseTt(a1, a2, v6);
      return v5;
    }
    return (unsigned int)v2[290];
  }
  return v5;
}
