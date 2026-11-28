/*
 * XREFs of PciCxlGetDvsec0 @ 0x14002A248
 * Callers:
 *     PciCxlInterfaceQueryProperty @ 0x14002A500 (PciCxlInterfaceQueryProperty.c)
 *     PciCtrlQueryGetCxlDvsec0 @ 0x140077624 (PciCtrlQueryGetCxlDvsec0.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciCxlGetDvsec0(__int64 a1, unsigned __int8 *a2, _DWORD *a3)
{
  unsigned __int16 *v3; // r9
  __int64 v4; // rax
  unsigned int v5; // eax

  if ( !a1 || !a3 || !a2 )
    return 3221225485LL;
  v3 = *(unsigned __int16 **)(a1 + 2384);
  if ( !v3 )
    return 3221226169LL;
  v4 = *(_QWORD *)(a1 + 136);
  if ( !v4 )
    return 3221226169LL;
  if ( !*(_BYTE *)(v4 + 76) )
    return 3221226169LL;
  v5 = *v3;
  if ( !(_WORD)v5 )
    return 3221226169LL;
  if ( *a3 >= 0x3Cu )
  {
    PciReadDeviceConfig(a1, a2, v5, 0x3Cu);
    return 0LL;
  }
  else
  {
    *a3 = 60;
    return 3221225507LL;
  }
}
