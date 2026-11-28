/*
 * XREFs of PciGetLengthFromBar @ 0x1C000497C
 * Callers:
 *     PciType0_GetRequirements @ 0x1C0002AA0 (PciType0_GetRequirements.c)
 *     PciRequirementFromBar @ 0x1C00046B8 (PciRequirementFromBar.c)
 *     PciRequirementFromRomBar @ 0x1C0007CBC (PciRequirementFromRomBar.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetLengthFromBar(unsigned int a1, int a2)
{
  unsigned int v2; // edx
  unsigned __int64 v3; // r8
  __int64 v4; // rdx
  __int64 i; // rcx

  if ( (a2 & 1) != 0 )
    v2 = a2 & 0xFFFFFFFC;
  else
    v2 = a2 & 0xFFFFFFF0;
  v3 = v2;
  if ( a1 )
  {
    v3 = ((unsigned __int64)a1 << 32) | v2;
    v4 = -(__int64)v3;
  }
  else
  {
    v4 = -v2;
  }
  if ( ((v4 - 1) & v4) != 0 )
  {
    v4 = 4LL;
    for ( i = v3 | 4; i != v3; i = v3 | v4 )
      v4 *= 2LL;
  }
  return v4;
}
