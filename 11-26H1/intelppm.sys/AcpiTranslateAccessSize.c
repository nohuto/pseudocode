/*
 * XREFs of AcpiTranslateAccessSize
 * Callers:
 *     AcpiEval_CPC
 *     AcpiEval_CST
 *     AcpiEval_PCT_PTC
 *     AcpiParseCpcResourcePriorityRegisterDescriptor
 *     AcpiParseLpiObject
 *     DecodeAcpiIdleState
 * Callees:
 *     <none>
 */

char __fastcall AcpiTranslateAccessSize(_BYTE *a1)
{
  unsigned __int8 v2; // r9
  unsigned __int8 v3; // dl
  unsigned int i; // ecx
  char result; // al
  unsigned __int8 v6; // cl
  unsigned __int8 v7; // cl

  if ( *a1 != 10 )
  {
    v2 = a1[3];
    v3 = 1;
    for ( i = 1; i < 5; ++i )
    {
      result = i;
      if ( v2 == AcpiGenericAccessSizeTranslation[i] )
      {
        return result;
      }
    }
    v6 = 0;
    if ( v2 <= 4u )
    {
      v6 = v2;
    }
    if ( v6 )
    {
      v3 = v6;
    }
    else
    {
      v7 = a1[2] + a1[1];
      if ( v7 > 8u )
      {
        if ( v7 > 0x10u )
        {
          v3 = (v7 > 0x20u) + 3;
        }
        else
        {
          v3 = 2;
        }
      }
    }
    result = AcpiGenericAccessSizeTranslation[v3];
    a1[3] = result;
  }
  return result;
}
