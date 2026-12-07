/*
 * XREFs of PciPreScanProbeDeviceBarsWorker
 * Callers:
 *     PciPreScanProbeDeviceBars
 * Callees:
 *     PciPreScanDisconnectDevice
 *     PciPreScanReconnectDevice
 *     PciProbeConfigRegistersRaw
 */

__int64 __fastcall PciPreScanProbeDeviceBarsWorker(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r8d
  __int64 v5; // r9
  size_t Size; // [rsp+30h] [rbp-18h]
  __int16 v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 36);
  v3 = *(_DWORD *)(a2 + 32);
  v8 = 0;
  PciPreScanDisconnectDevice(
    *(_QWORD *)(a2 + 24),
    *(_BYTE *)(a2 + 41),
    v3,
    v2,
    *(_BYTE *)(a2 + 40),
    (unsigned __int8 *)&v8,
    *(PVOID *)(a2 + 48));
  LODWORD(Size) = 4 * *(_DWORD *)(a2 + 16);
  PciProbeConfigRegistersRaw(
    *(_QWORD *)(a2 + 24),
    *(_DWORD *)(a2 + 32),
    *(_DWORD *)(a2 + 36),
    *(unsigned __int8 **)(a2 + 8),
    *(void **)a2,
    *(_DWORD *)(a2 + 20),
    Size);
  LOBYTE(v5) = *(_BYTE *)(a2 + 40);
  PciPreScanReconnectDevice(
    *(_QWORD *)(a2 + 24),
    *(_DWORD *)(a2 + 32),
    *(_DWORD *)(a2 + 36),
    v5,
    v8,
    *(PVOID *)(a2 + 48));
  return 0LL;
}
