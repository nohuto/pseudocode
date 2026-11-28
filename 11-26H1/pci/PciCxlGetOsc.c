/*
 * XREFs of PciCxlGetOsc @ 0x14002A3D0
 * Callers:
 *     PciCxlInterfaceQueryProperty @ 0x14002A500 (PciCxlInterfaceQueryProperty.c)
 *     PciCtrlQueryGetCxlOsc @ 0x1400776D0 (PciCtrlQueryGetCxlOsc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCxlGetOsc(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v3; // rax

  if ( !a1 || !a3 )
    return 3221225485LL;
  if ( !*(_QWORD *)(a1 + 2384) )
    return 3221226169LL;
  v3 = *(_QWORD *)(a1 + 136);
  if ( !v3 || !*(_BYTE *)(v3 + 76) )
    return 3221226169LL;
  if ( *a3 >= 4u )
  {
    *a2 = *(_DWORD *)(v3 + 92);
    return 0LL;
  }
  else
  {
    *a3 = 4;
    return 3221225507LL;
  }
}
