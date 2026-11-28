/*
 * XREFs of PciRequirementFromBar @ 0x1C00046B8
 * Callers:
 *     PciType0_GetRequirements @ 0x1C0002AA0 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C0002E90 (PciType1_GetRequirements.c)
 *     PciType2_GetRequirements @ 0x1C0017F20 (PciType2_GetRequirements.c)
 *     PciAddChildRequirementsToBridgeRequirements @ 0x1C0046FA0 (PciAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     PciGetLengthFromBar @ 0x1C000497C (PciGetLengthFromBar.c)
 */

__int64 __fastcall PciRequirementFromBar(unsigned int a1, unsigned int a2, __int64 a3, char *a4)
{
  char v6; // di
  __int16 v8; // ax
  UCHAR v9; // si
  __int64 v10; // rcx
  ULONGLONG LengthFromBar; // r8
  __int64 v12; // r9
  struct _IO_RESOURCE_DESCRIPTOR *v13; // r10
  __int64 v14; // r11
  __int64 v15; // rcx
  __int64 v16; // rax

  v6 = 0;
  if ( a4 )
    *a4 = 0;
  if ( (a1 & 0xFFFFFFFE) == 0 )
  {
    *(_WORD *)a3 = 0;
    *(_WORD *)(a3 + 4) = 0;
    return 0LL;
  }
  if ( (a1 & 1) != 0 )
  {
    *(_BYTE *)(a3 + 1) = 1;
    v8 = 305;
LABEL_10:
    *(_WORD *)(a3 + 4) = v8;
    goto LABEL_11;
  }
  *(_BYTE *)(a3 + 1) = 3;
  *(_WORD *)(a3 + 4) = 128;
  if ( (a1 & 8) != 0 )
  {
    v8 = 132;
    goto LABEL_10;
  }
LABEL_11:
  v9 = *(_BYTE *)(a3 + 1);
  *(_BYTE *)(a3 + 2) = 1;
  if ( v9 == 3 && (a1 & 6) == 4 )
    v10 = a2;
  else
    v10 = 0LL;
  LengthFromBar = PciGetLengthFromBar(v10, a1, a3);
  v15 = v14;
  if ( ((v9 - 3) & 0xFB) == 0 )
  {
    v16 = v14 & 6;
    if ( v16 == 4 )
    {
      v6 = 1;
      v15 = (v12 << 32) | v14;
    }
    else if ( v16 == 2 )
    {
      v15 = v14 & 0xFFFFF;
    }
  }
  if ( RtlIoEncodeMemIoResource(v13, v9, LengthFromBar, LengthFromBar, 0LL, v15 | (LengthFromBar - 1)) >= 0 )
  {
    if ( a4 )
      *a4 = v6;
    return 0LL;
  }
  return 3221225473LL;
}
