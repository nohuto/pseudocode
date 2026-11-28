/*
 * XREFs of PciExtendBusNumberRange @ 0x1400747C8
 * Callers:
 *     PciUpdateAncestorSubordinateBuses @ 0x1400749D0 (PciUpdateAncestorSubordinateBuses.c)
 *     PciPreScanUpdateAncestorSubordinateBuses @ 0x140087948 (PciPreScanUpdateAncestorSubordinateBuses.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

void __fastcall PciExtendBusNumberRange(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // rdi
  unsigned __int8 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 312LL) + 64LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  *(_DWORD *)(*(_QWORD *)a1 + 328LL) = v4 | ((unsigned __int16)(*(_DWORD *)(*(_QWORD *)a1 + 324LL) >> 8) << 8);
  *(_BYTE *)(v3 + 1361) = v4;
  PciWriteDeviceConfig(v3, &v4, 0x1Au, 1u);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
}
