/*
 * XREFs of PciRequirementFromRomBar @ 0x14001FFAC
 * Callers:
 *     PciType0_GetRequirements @ 0x14003AE70 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x14003B1A0 (PciType1_GetRequirements.c)
 * Callees:
 *     PciGetLengthFromBar @ 0x14001FA00 (PciGetLengthFromBar.c)
 */

__int64 __fastcall PciRequirementFromRomBar(int a1, char a2, _WORD *a3)
{
  int LengthFromBar; // eax
  __int64 v5; // r10
  unsigned int v6; // r11d

  if ( (a1 & 0xFFFFF800) != 0 )
  {
    *(_WORD *)((char *)a3 + 1) = 259;
    a3[2] = 129;
    LengthFromBar = PciGetLengthFromBar(0, a1);
    *(_DWORD *)(v5 + 8) = LengthFromBar;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_DWORD *)(v5 + 12) = LengthFromBar;
    *(_QWORD *)(v5 + 24) = v6 | (unsigned __int64)(unsigned int)(LengthFromBar - 1);
    if ( (a2 & 1) == 0 )
      *(_WORD *)(v5 + 4) = 4225;
  }
  else
  {
    *a3 = 0;
    a3[2] = 0;
  }
  return 0LL;
}
