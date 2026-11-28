/*
 * XREFs of PciBus_DeviceUsageNotification @ 0x14009AF30
 * Callers:
 *     <none>
 * Callees:
 *     PciLocalDeviceUsage @ 0x14009B210 (PciLocalDeviceUsage.c)
 */

__int64 __fastcall PciBus_DeviceUsageNotification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v5; // edi
  __int64 v6; // r10

  v3 = a3;
  v4 = a3 + 12;
  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  v5 = PciLocalDeviceUsage(v4, *(unsigned int *)(a2 + 16), a3);
  if ( v5 >= 0
    && *(_DWORD *)(v6 + 16) == 3
    && *(_BYTE *)(v6 + 8)
    && *(_QWORD *)(v3 + 1232)
    && (*(_QWORD *)(v3 + 1112) & 0x400000000LL) == 0 )
  {
    PoFxRegisterCrashdumpDevice();
    _InterlockedOr64((volatile signed __int64 *)(v3 + 1112), 0x400000000uLL);
  }
  return (unsigned int)v5;
}
