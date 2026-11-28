/*
 * XREFs of PciResourceFromBar @ 0x1400197A0
 * Callers:
 *     PciType1_GetResources @ 0x140018FA0 (PciType1_GetResources.c)
 *     PciType0_GetResources @ 0x140019310 (PciType0_GetResources.c)
 *     PciGetResourcesForVfs @ 0x14001967C (PciGetResourcesForVfs.c)
 *     PciType2_GetResources @ 0x14003B960 (PciType2_GetResources.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1400A5238 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciResourceFromBar(int a1, int a2, __int64 a3, __int64 a4)
{
  char v4; // r10
  unsigned int v5; // ecx

  v4 = *(_BYTE *)(a3 + 1);
  *(_BYTE *)a4 = v4;
  if ( !*(_BYTE *)(a3 + 1) )
    return 0LL;
  *(_WORD *)(a4 + 2) = *(_WORD *)(a3 + 4);
  *(_BYTE *)(a4 + 1) = *(_BYTE *)(a3 + 2);
  *(_DWORD *)(a4 + 12) = *(_DWORD *)(a3 + 8);
  *(_QWORD *)(a4 + 4) = 0LL;
  if ( v4 == 1 )
  {
    v5 = a1 & 0xFFFFFFFC;
  }
  else
  {
    if ( ((v4 - 3) & 0xFB) != 0 )
      goto LABEL_8;
    if ( (a1 & 6) == 4 )
      *(_DWORD *)(a4 + 8) = a2;
    v5 = a1 & 0xFFFFFFF0;
  }
  *(_DWORD *)(a4 + 4) = v5;
LABEL_8:
  if ( !*(_QWORD *)(a4 + 4) )
    *(_BYTE *)a4 = 0;
  return 0LL;
}
