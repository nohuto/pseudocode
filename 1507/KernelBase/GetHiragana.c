/*
 * XREFs of GetHiragana @ 0x1800A2FD4
 * Callers:
 *     MapKanaWidth @ 0x18006BCBC (MapKanaWidth.c)
 *     MapHalfKana @ 0x18006BD34 (MapHalfKana.c)
 *     MapFullKana @ 0x18006BE38 (MapFullKana.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetHiragana(unsigned __int16 a1)
{
  if ( (unsigned __int16)(a1 - 12449) > 0x5Du || a1 > 0x30F6u && a1 < 0x30FDu )
    return a1;
  else
    return (unsigned int)a1 - 96;
}
