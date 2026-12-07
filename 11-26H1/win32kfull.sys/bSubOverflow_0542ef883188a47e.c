/*
 * XREFs of ?bSubOverflow@@YAHJJ@Z
 * Callers:
 *     ?bInitPlgDDA@rotate@@YAHPEAU_PLGDDA@1@PEAU_RECTL@@1PEAU_POINTFIX@@@Z
 *     ?lSizeDDA@rotate@@YAJPEAU_PLGDDA@1@@Z
 * Callees:
 *     <none>
 */

bool __fastcall bSubOverflow(int a1, int a2)
{
  if ( (a2 ^ a1) >= 0 )
  {
    return 0;
  }
  if ( a1 < 0 )
  {
    return a1 < (int)(a2 + 0x80000000);
  }
  return a1 > a2 + 0x7FFFFFFF;
}
