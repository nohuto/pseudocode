/*
 * XREFs of PciWnfPublishD3ColdStateChange @ 0x1400178B8
 * Callers:
 *     PciD3ColdPropertyUpdateWorker @ 0x14009ACE0 (PciD3ColdPropertyUpdateWorker.c)
 *     PciDevice_DeviceEnumerated @ 0x1400AC250 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciWnfPublishD3ColdStateChange(__int64 a1)
{
  int Buffer; // [rsp+50h] [rbp+8h] BYREF

  Buffer = ((unsigned __int8)*(_DWORD *)(a1 + 36) >> 5) | (8
                                                         * (*(_DWORD *)(a1 + 36) & 0x1F | (32 * *(_DWORD *)(a1 + 32))));
  return ZwUpdateWnfStateData(&WNF_PO_D3COLD_STATE_CHANGED, &Buffer, 4u, 0LL, 0LL, 0, 0);
}
