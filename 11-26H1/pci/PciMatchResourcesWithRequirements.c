/*
 * XREFs of PciMatchResourcesWithRequirements @ 0x14006FD14
 * Callers:
 *     PciBuildRequirementsList @ 0x140098948 (PciBuildRequirementsList.c)
 * Callees:
 *     <none>
 */

char __fastcall PciMatchResourcesWithRequirements(_BYTE *a1, __int64 a2, __int64 a3, char a4)
{
  char v4; // r8
  char *v5; // r10
  unsigned int i; // r11d
  char v7; // dl
  bool v8; // zf

  v4 = 1;
  v5 = (char *)(a2 + 1);
  for ( i = 0; i < 0xD; ++i )
  {
    v7 = *v5;
    if ( !*v5 || _bittest16((const signed __int16 *)(v5 + 3), 0xCu) || a4 && v7 == 1 )
      goto LABEL_14;
    if ( v7 == 3 )
    {
      v8 = *a1 == 7;
      goto LABEL_11;
    }
    if ( v7 == 7 )
    {
      v8 = *a1 == 3;
LABEL_11:
      if ( v8 )
        goto LABEL_14;
    }
    if ( v7 != *a1 && *a1 )
      return 0;
LABEL_14:
    a1 += 20;
    v5 += 32;
  }
  return v4;
}
