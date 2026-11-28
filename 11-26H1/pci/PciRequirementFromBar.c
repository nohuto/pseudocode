/*
 * XREFs of PciRequirementFromBar @ 0x14002534C
 * Callers:
 *     PciType0_GetRequirements @ 0x14003AE70 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x14003B1A0 (PciType1_GetRequirements.c)
 *     PciType2_GetRequirements @ 0x14003B6C0 (PciType2_GetRequirements.c)
 *     PciGetRequirementsForVfs @ 0x14003BEC0 (PciGetRequirementsForVfs.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1400A5238 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     PciGetLengthFromBar @ 0x14001FA00 (PciGetLengthFromBar.c)
 */

__int64 __fastcall PciRequirementFromBar(int a1, unsigned int a2, struct _IO_RESOURCE_DESCRIPTOR *a3, char *a4)
{
  __int64 v4; // rbp
  char v8; // r14
  char v9; // r11
  unsigned int v10; // ecx
  ULONGLONG LengthFromBar; // rax
  __int64 v12; // r10
  UCHAR v13; // r11
  ULONGLONG v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int8 Type; // al

  v4 = a2;
  v8 = 0;
  if ( a4 )
    *a4 = 0;
  if ( (a1 & 0xFFFFFFFE) != 0 )
  {
    if ( (a1 & 1) != 0 )
    {
      a3->Type = 1;
      v9 = 1;
      a3->Flags = 305;
    }
    else
    {
      a3->Type = 3;
      v9 = 3;
      a3->Flags = 128;
      if ( (a1 & 8) != 0 )
        a3->Flags = 132;
    }
    a3->ShareDisposition = 1;
    if ( v9 != 3 || (v10 = a2, (a1 & 6) != 4) )
      v10 = 0;
    LengthFromBar = PciGetLengthFromBar(v10, a1);
    v14 = LengthFromBar;
    v15 = v12;
    if ( v13 == 3 )
    {
      v16 = v12 & 6;
      if ( v16 == 4 )
      {
        v8 = 1;
        v15 = (v4 << 32) | v12;
      }
      else if ( v16 == 2 )
      {
        v15 = v12 & 0xFFFFF;
      }
    }
    if ( RtlIoEncodeMemIoResource(a3, v13, LengthFromBar, LengthFromBar, 0LL, v15 | (LengthFromBar - 1)) < 0 )
      return 3221225473LL;
    if ( a4 )
      *a4 = v8;
    Type = a3->Type;
    if ( (Type == 3 || Type == 7) && !v14 )
    {
      *(_WORD *)&a3->Option = 0;
      a3->Flags = 0;
    }
  }
  else
  {
    *(_WORD *)&a3->Option = 0;
    a3->Flags = 0;
  }
  return 0LL;
}
