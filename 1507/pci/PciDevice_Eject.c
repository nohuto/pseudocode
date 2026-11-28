/*
 * XREFs of PciDevice_Eject @ 0x1C0048410
 * Callers:
 *     <none>
 * Callees:
 *     PciIsSameDevice @ 0x1C0003960 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0003AF0 (PciReadSlotIdData.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C0049E44 (PciHandleHotPlugDriverRemoval.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C004A998 (PciDeleteVolatileInterruptRoutingData.c)
 */

__int64 __fastcall PciDevice_Eject(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v5; // ebx
  __int64 result; // rax
  _WORD v7[8]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a3 + 144);
  v5 = *(_DWORD *)(a1 + 48);
  if ( v3 && *(_BYTE *)(v3 + 209) )
  {
    result = PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v7);
    v5 = result;
    if ( (int)result < 0 )
      return result;
    if ( PciIsSameDevice(a3, (__int64)v7) || v7[0] == 0xFFFF )
      v5 = PciHandleHotPlugDriverRemoval(*(_QWORD *)(a3 + 144));
  }
  PciDeleteVolatileInterruptRoutingData(a3);
  return v5;
}
