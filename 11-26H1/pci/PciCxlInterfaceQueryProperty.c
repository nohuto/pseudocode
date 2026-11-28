/*
 * XREFs of PciCxlInterfaceQueryProperty @ 0x14002A500
 * Callers:
 *     <none>
 * Callees:
 *     PciCxlGetDvsec0 @ 0x14002A248 (PciCxlGetDvsec0.c)
 *     PciCxlGetHostBridgePath @ 0x14002A2BC (PciCxlGetHostBridgePath.c)
 *     PciCxlGetOsc @ 0x14002A3D0 (PciCxlGetOsc.c)
 *     PciCxlGetRegisterLocatorDvsec @ 0x14002A428 (PciCxlGetRegisterLocatorDvsec.c)
 */

__int64 __fastcall PciCxlInterfaceQueryProperty(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5,
        unsigned int *a6)
{
  int v6; // edx
  int v7; // edx

  if ( !a2 )
    return PciCxlGetOsc(a1, a5, a6);
  v6 = a2 - 1;
  if ( !v6 )
    return PciCxlGetDvsec0(a1, a5, a6);
  v7 = v6 - 1;
  if ( !v7 )
    return PciCxlGetRegisterLocatorDvsec(a1, a5, a6);
  if ( v7 == 1 )
    return PciCxlGetHostBridgePath(a1, a5, a6);
  return 3221225485LL;
}
