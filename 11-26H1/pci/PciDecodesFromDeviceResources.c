/*
 * XREFs of PciDecodesFromDeviceResources @ 0x1400A178C
 * Callers:
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x14001F0DC (PciSubtractiveDecodeBridge.c)
 *     PciGetDeviceProperty @ 0x1400A1884 (PciGetDeviceProperty.c)
 */

__int64 __fastcall PciDecodesFromDeviceResources(__int64 a1, _WORD *a2)
{
  __int64 result; // rax
  __int16 v5; // bx
  char v6; // al
  __int16 v7; // bx

  result = PciGetDeviceProperty(*(PDEVICE_OBJECT *)(a1 + 128), DevicePropertyAllocatedResources);
  if ( (int)result >= 0 )
  {
    v5 = 0;
    v6 = *(_BYTE *)(a1 + 52);
    if ( (v6 == 1 || v6 == 2) && PciSubtractiveDecodeBridge(a1) )
      v5 = 3;
    v7 = v5 | 4;
    if ( (*(_DWORD *)(a1 + 1996) & 1) != 0 && (*(_DWORD *)(a1 + 2000) & 3) != 0 )
      v7 |= 2u;
    *a2 = v7;
    return 0LL;
  }
  return result;
}
