/*
 * XREFs of ?GetColorFromString@@YAJPEBGPEAK@Z @ 0x180394310
 * Callers:
 *     ?_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z @ 0x180395530 (-_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetColorFromString(const unsigned __int16 *a1, unsigned int *a2)
{
  __int64 v2; // rdx

  v2 = -1LL;
  do
    ++v2;
  while ( a1[v2] );
  return s_ParseColorFormat(a1);
}
