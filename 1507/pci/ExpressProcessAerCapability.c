/*
 * XREFs of ExpressProcessAerCapability @ 0x1C0034800
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C0034510 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressProcessAerCapability(__int64 a1)
{
  __int64 v2; // rcx
  __int16 v4; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 120) = -1;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 120, *(unsigned __int16 *)(a1 + 112) + 4, 4);
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(a1 + 608);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 124, *(unsigned __int16 *)(a1 + 112) + 8, 4);
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a1 + 612);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 128, *(unsigned __int16 *)(a1 + 112) + 12, 4);
  *(_DWORD *)(a1 + 132) = -1;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 132, *(unsigned __int16 *)(a1 + 112) + 16, 4);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a1 + 616);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 136, *(unsigned __int16 *)(a1 + 112) + 20, 4);
  *(_DWORD *)(a1 + 140) = *(_DWORD *)(a1 + 620);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 140, *(unsigned __int16 *)(a1 + 112) + 24, 4);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (void *)(a1 + 116), *(unsigned __int16 *)(a1 + 112), 0x2Cu);
  v2 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 42) = *(_WORD *)(a1 + 604) | *(_WORD *)(a1 + 42) & 0xFFF8;
  v4 = 15;
  PciWriteDeviceConfig(v2, (__int64)&v4, *(unsigned __int8 *)(v2 + 56) + 10, 2);
  return 0LL;
}
