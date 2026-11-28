/*
 * XREFs of PciNextPopulatedSlot @ 0x1C00475B4
 * Callers:
 *     PciAllocBridgeSubtree @ 0x1C0047168 (PciAllocBridgeSubtree.c)
 * Callees:
 *     PciIsDeviceMultifunction @ 0x1C000F950 (PciIsDeviceMultifunction.c)
 *     PciIsDevicePresentRaw @ 0x1C000F980 (PciIsDevicePresentRaw.c)
 *     PciReadNextARIFunctionRaw @ 0x1C000FBC4 (PciReadNextARIFunctionRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C000FD54 (PciTryEnableBridgeARIRaw.c)
 */

bool __fastcall PciNextPopulatedSlot(__int64 a1, __int64 a2)
{
  bool IsDevicePresentRaw; // di
  int NextARIFunctionRaw; // eax
  unsigned int v6; // eax
  int v7; // eax
  bool v8; // zf
  int v9; // ecx

  IsDevicePresentRaw = *(_BYTE *)(a2 + 60) == 0;
  while ( 1 )
  {
    if ( *(_BYTE *)(a2 + 60) )
      goto LABEL_13;
    if ( *(_BYTE *)(a2 + 61) )
    {
      NextARIFunctionRaw = PciReadNextARIFunctionRaw(a1, *(unsigned __int8 *)(a2 + 48), *(unsigned int *)(a2 + 56));
      if ( !NextARIFunctionRaw )
        return 0;
      *(_DWORD *)(a2 + 56) = (32 * (NextARIFunctionRaw & 7)) | ((unsigned __int8)NextARIFunctionRaw >> 3);
      goto LABEL_13;
    }
    v6 = *(_DWORD *)(a2 + 56);
    if ( (v6 & 0xE0) != 0
      || IsDevicePresentRaw && (unsigned __int8)PciIsDeviceMultifunction(a1, *(unsigned __int8 *)(a2 + 48), v6) )
    {
      v9 = *(_DWORD *)(a2 + 56) ^ ((unsigned __int8)*(_DWORD *)(a2 + 56) ^ (unsigned __int8)((*(_DWORD *)(a2 + 56) & 0xE0)
                                                                                           + 32)) & 0xE0;
      *(_DWORD *)(a2 + 56) = v9;
      if ( (v9 & 0xE0) != 0 )
        goto LABEL_13;
      *(_DWORD *)(a2 + 56) = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(v9 + 1)) & 0x1F;
      v8 = (((unsigned __int8)v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(v9 + 1)) & 0x1F) & 0x1F) == 0;
    }
    else
    {
      v7 = *(_DWORD *)(a2 + 56);
      *(_DWORD *)(a2 + 56) = v7 ^ ((unsigned __int8)v7 ^ (unsigned __int8)(v7 + 1)) & 0x1F;
      v8 = (((unsigned __int8)v7 ^ ((unsigned __int8)v7 ^ (unsigned __int8)(v7 + 1)) & 0x1F) & 0x1F) == 0;
    }
    if ( v8 )
      return 0;
LABEL_13:
    IsDevicePresentRaw = PciIsDevicePresentRaw(a1, *(unsigned __int8 *)(a2 + 48), *(unsigned int *)(a2 + 56));
    if ( IsDevicePresentRaw && *(_BYTE *)(a2 + 60) )
      *(_BYTE *)(a2 + 61) = PciTryEnableBridgeARIRaw(
                              a1,
                              *(unsigned __int8 *)(a2 + 48),
                              *(unsigned int *)(a2 + 56),
                              *(unsigned __int8 *)(a2 + 47),
                              *(_DWORD *)(a2 + 40));
    *(_BYTE *)(a2 + 60) = 0;
    if ( IsDevicePresentRaw )
      return IsDevicePresentRaw;
  }
}
