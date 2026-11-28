/*
 * XREFs of PciOnPostPath @ 0x140025528
 * Callers:
 *     PciType0_GetRequirements @ 0x14003AE70 (PciType0_GetRequirements.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciFindBusByLocation @ 0x14000EB8C (PciFindBusByLocation.c)
 *     PciOnVGAPath @ 0x1400AAF28 (PciOnVGAPath.c)
 */

char __fastcall PciOnPostPath(_DWORD *a1, char a2)
{
  char v2; // bl
  char v5; // r14
  int v6; // edx
  __int64 v7; // rsi
  unsigned int v8; // r9d
  int v9; // r8d
  int v10; // r9d
  int v11; // ecx
  __int64 BusByLocation; // rax

  v2 = 0;
  if ( !a2 && (a1[428] & 0x4000000) != 0 )
    return 1;
  v5 = KeGetCurrentIrql() != 0;
  if ( PciPostVgaDeviceId )
  {
    v6 = *(unsigned __int8 *)(PciPostVgaDeviceId + 3);
    v7 = 0LL;
    while ( (unsigned int)v7 < *(unsigned __int16 *)(PciPostVgaDeviceId + 6) )
    {
      v8 = *(unsigned __int16 *)(*(_QWORD *)(PciPostVgaDeviceId + 8) + 2 * v7);
      v9 = (unsigned __int8)v8;
      v10 = v8 >> 8;
      if ( v6 == (unsigned __int8)a1[8] )
      {
        v11 = a1[9];
        if ( v9 == (v11 & 0x1F) && v10 == (unsigned __int8)v11 >> 5 )
        {
          v2 = 1;
          break;
        }
      }
      BusByLocation = PciFindBusByLocation(*(_WORD *)PciPostVgaDeviceId, v6, v9, v10, v5);
      if ( !BusByLocation )
        break;
      v7 = (unsigned int)(v7 + 1);
      v6 = (unsigned __int8)*(_DWORD *)(BusByLocation + 324);
    }
  }
  if ( !a2 && !v2 )
    return PciOnVGAPath(a1);
  return v2;
}
