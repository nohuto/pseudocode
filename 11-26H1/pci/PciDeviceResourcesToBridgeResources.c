/*
 * XREFs of PciDeviceResourcesToBridgeResources @ 0x14006F9DC
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x140071910 (PciBridgeInterface_Constructor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDeviceResourcesToBridgeResources(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r11

  if ( *(_BYTE *)(a1 + 52) == 1 )
  {
    v6 = a2 + 140;
    v7 = 180LL;
    v5 = a2 + 160;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 52) != 2 )
      return 3221225485LL;
    v5 = a2 + 180;
    v6 = a2 + 160;
    v7 = 200LL;
    if ( (*(_WORD *)(a1 + 1052) & 4) == 0 )
    {
      v6 = a2 + 180;
      v5 = a2 + 160;
    }
  }
  *(_OWORD *)(a3 + 40) = *(_OWORD *)(v7 + a2);
  *(_DWORD *)(a3 + 56) = *(_DWORD *)(v7 + a2 + 16);
  *(_OWORD *)a3 = *(_OWORD *)v6;
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(v6 + 16);
  *(_OWORD *)(a3 + 20) = *(_OWORD *)v5;
  *(_DWORD *)(a3 + 36) = *(_DWORD *)(v5 + 16);
  return 0LL;
}
