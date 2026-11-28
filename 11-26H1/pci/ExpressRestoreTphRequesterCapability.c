/*
 * XREFs of ExpressRestoreTphRequesterCapability @ 0x14002076C
 * Callers:
 *     PciUpdateHardware @ 0x140004DA0 (PciUpdateHardware.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     ExpressRestoreTphMsiXStEntries @ 0x14003AD1C (ExpressRestoreTphMsiXStEntries.c)
 */

__int64 __fastcall ExpressRestoreTphRequesterCapability(__int64 a1)
{
  unsigned int v2; // r9d
  unsigned __int8 *v3; // rdx

  if ( *(_BYTE *)(a1 + 2524) )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 2536), *(unsigned __int16 *)(a1 + 2522) + 8, 4u);
    v2 = (HIWORD(*(_DWORD *)(a1 + 2532)) & 0x7FF) + 1;
    if ( ((*(_DWORD *)(a1 + 2532) >> 9) & 3) == 1 )
    {
      v3 = *(unsigned __int8 **)(a1 + 2544);
      if ( v2 > 0x40 )
        v2 = 64;
      if ( v3 )
        PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), v3, *(unsigned __int16 *)(a1 + 2522) + 12, 2 * v2);
    }
    else if ( ((*(_DWORD *)(a1 + 2532) >> 9) & 3) == 2 )
    {
      ExpressRestoreTphMsiXStEntries(a1, v2);
    }
  }
  return 0LL;
}
