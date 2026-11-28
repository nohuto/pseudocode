/*
 * XREFs of ExpressProcessAerCapability @ 0x14007EEE8
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x14007F2A4 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     PciEtwLogDeviceAerCapabilityCommon @ 0x1400230A8 (PciEtwLogDeviceAerCapabilityCommon.c)
 *     PciEtwLogDeviceDpcCapabilityCommon @ 0x14002D3EC (PciEtwLogDeviceDpcCapabilityCommon.c)
 *     ExpressPcInitWorkQueue @ 0x140085960 (ExpressPcInitWorkQueue.c)
 */

__int64 __fastcall ExpressProcessAerCapability(__int64 a1)
{
  int *v1; // r8
  __int64 v3; // rcx
  __int64 v4; // rcx
  unsigned int v5; // r8d
  __int16 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(int **)(a1 + 8);
  v8 = 0LL;
  PciEtwLogWrite(0, 2, v1, (unsigned __int64)L"AER is handled natively by OS", 30);
  PciEtwLogDeviceAerCapabilityCommon(*(int **)(a1 + 8), 0LL, 1);
  *(_DWORD *)(a1 + 120) = -1;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 120), *(unsigned __int16 *)(a1 + 112) + 4, 4u);
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(a1 + 1606);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 124), *(unsigned __int16 *)(a1 + 112) + 8, 4u);
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a1 + 1610);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 128), *(unsigned __int16 *)(a1 + 112) + 12, 4u);
  *(_DWORD *)(a1 + 132) = -1;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 132), *(unsigned __int16 *)(a1 + 112) + 16, 4u);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a1 + 1614);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 136), *(unsigned __int16 *)(a1 + 112) + 20, 4u);
  *(_DWORD *)(a1 + 140) = *(_DWORD *)(a1 + 1618);
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 140), *(unsigned __int16 *)(a1 + 112) + 24, 4u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 116), *(unsigned __int16 *)(a1 + 112), 0x2Cu);
  v3 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 42) = *(_WORD *)(a1 + 1602) | *(_WORD *)(a1 + 42) & 0xFFF8;
  v7 = 15;
  PciWriteDeviceConfig(v3, (unsigned __int8 *)&v7, *(unsigned __int8 *)(v3 + 64) + 10, 2u);
  if ( *(_WORD *)(a1 + 114) )
  {
    PciGetDriverProxyWrappedEndpoint(&v8, (__int64)ExpressPcProcessWorkQueueItem);
    ExpressPcInitWorkQueue(v4, v8);
    v5 = *(unsigned __int16 *)(a1 + 114) + 6;
    *(_WORD *)(a1 + 198) = *(_WORD *)(a1 + 198) & 0xFFFC | 1;
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 198), v5, 2u);
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 8) + 1712LL), 0x80000000000000uLL);
    PciEtwLogWrite(0, 2, *(int **)(a1 + 8), (unsigned __int64)L"DPC is handled natively by OS", 30);
    PciEtwLogDeviceDpcCapabilityCommon(*(int **)(a1 + 8));
  }
  return 0LL;
}
