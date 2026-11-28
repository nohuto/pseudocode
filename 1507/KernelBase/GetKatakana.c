/*
 * XREFs of GetKatakana @ 0x1800A3008
 * Callers:
 *     MapKanaWidth @ 0x18006BCBC (MapKanaWidth.c)
 *     MapHalfKana @ 0x18006BD34 (MapHalfKana.c)
 *     MapFullKana @ 0x18006BE38 (MapFullKana.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetKatakana(unsigned __int16 a1)
{
  if ( (unsigned __int16)(a1 - 12353) > 0x5Du || a1 > 0x3096u && a1 < 0x309Du )
    return a1;
  else
    return (unsigned int)a1 + 96;
}
