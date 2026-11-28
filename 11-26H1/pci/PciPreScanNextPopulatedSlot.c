/*
 * XREFs of PciPreScanNextPopulatedSlot @ 0x1400A84AC
 * Callers:
 *     PciPreScanSubtree @ 0x1400A3DA4 (PciPreScanSubtree.c)
 * Callees:
 *     PciIsDevicePresentRaw @ 0x14000338C (PciIsDevicePresentRaw.c)
 *     PciIsDeviceMultifunction @ 0x140024B38 (PciIsDeviceMultifunction.c)
 *     PciReadNextARIFunctionRaw @ 0x140029D5C (PciReadNextARIFunctionRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x140029DD4 (PciTryEnableBridgeARIRaw.c)
 */

char __fastcall PciPreScanNextPopulatedSlot(__int64 a1, __int64 a2)
{
  char v2; // al
  unsigned int *v3; // r14
  unsigned int *v6; // rdx
  unsigned int *v7; // r15
  unsigned int *v8; // rsi
  char IsDevicePresentRaw; // di
  int NextARIFunctionRaw; // eax
  unsigned int v11; // ecx
  bool v12; // zf
  unsigned int v13; // eax
  int v14; // edx

  v2 = *(_BYTE *)(a2 + 48);
  v3 = (unsigned int *)(a2 + 56);
  v6 = (unsigned int *)(a2 + 72);
  v7 = v3;
  v8 = v3;
  IsDevicePresentRaw = v2 == 0;
  if ( !v2 )
    goto LABEL_7;
  while ( 1 )
  {
    v3 = v8;
    IsDevicePresentRaw = PciIsDevicePresentRaw(a1, *(unsigned int *)(a2 + 72));
    v6 = (unsigned int *)(a2 + 72);
    if ( IsDevicePresentRaw && *(_BYTE *)(a2 + 48) )
    {
      *(_BYTE *)(a2 + 134) = PciTryEnableBridgeARIRaw(
                               a1,
                               *(_DWORD *)(a2 + 72),
                               *v8,
                               *(_DWORD *)(a2 + 68),
                               *(_DWORD *)(a2 + 52),
                               (_BYTE *)(a2 + 122));
      v6 = (unsigned int *)(a2 + 72);
    }
    *(_BYTE *)(a2 + 48) = 0;
    if ( IsDevicePresentRaw )
      return IsDevicePresentRaw;
    v7 = v8;
LABEL_7:
    if ( *(_BYTE *)(a2 + 134) )
    {
      NextARIFunctionRaw = PciReadNextARIFunctionRaw(a1, *(_DWORD *)(a2 + 72), *v7);
      if ( !NextARIFunctionRaw )
        return 0;
      v8 = v3;
      *v7 = (*(_BYTE *)v7 ^ ((unsigned __int8)*v7 ^ (unsigned __int8)(32 * NextARIFunctionRaw)) & 0xE0) & 0xE0 ^ ((unsigned __int8)NextARIFunctionRaw >> 3);
    }
    else
    {
      v8 = v3;
      if ( (*v7 & 0xE0) != 0
        || IsDevicePresentRaw && (v8 = (unsigned int *)(a2 + 56), PciIsDeviceMultifunction(a1, *v6, *v7)) )
      {
        v13 = *v3;
        v14 = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(v13 + 32)) & 0xE0;
        *v3 = v14;
        if ( (((unsigned __int8)v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(v13 + 32)) & 0xE0) & 0xE0) == 0 )
        {
          *v8 = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(v14 + 1)) & 0x1F;
          v12 = (((_BYTE)v14 + 1) & 0x1F) == 0;
          goto LABEL_16;
        }
      }
      else
      {
        v11 = *v3;
        *v3 ^= ((unsigned __int8)*v3 ^ (unsigned __int8)(*v3 + 1)) & 0x1F;
        v12 = (((_BYTE)v11 + 1) & 0x1F) == 0;
LABEL_16:
        if ( v12 )
          return 0;
      }
    }
  }
}
