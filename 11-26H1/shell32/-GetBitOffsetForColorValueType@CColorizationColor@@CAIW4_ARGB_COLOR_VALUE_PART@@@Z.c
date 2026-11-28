/*
 * XREFs of ?GetBitOffsetForColorValueType@CColorizationColor@@CAIW4_ARGB_COLOR_VALUE_PART@@@Z @ 0x1801F2040
 * Callers:
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ @ 0x1801F3368 (-_ConstrainHSB@CAutoColorization@@AEAAXXZ.c)
 *     ?GetHSBColor@CColorizationColor@@QEBA?BVCHSBColor@@XZ @ 0x1805902D8 (-GetHSBColor@CColorizationColor@@QEBA-BVCHSBColor@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CColorizationColor::GetBitOffsetForColorValueType(int a1)
{
  unsigned int v1; // edx
  int v2; // ecx

  v1 = 0;
  if ( a1 )
  {
    v2 = a1 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
        return 8;
    }
    else
    {
      return 16;
    }
  }
  else
  {
    return 24;
  }
  return v1;
}
