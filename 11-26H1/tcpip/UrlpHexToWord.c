/*
 * XREFs of UrlpHexToWord @ 0x14018626C
 * Callers:
 *     UrlpAcceptChar @ 0x140260BBC (UrlpAcceptChar.c)
 *     UrlpStringToULongLong @ 0x140261854 (UrlpStringToULongLong.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall UrlpHexToWord(__int16 a1)
{
  __int16 result; // ax

  result = a1 - 48;
  if ( (unsigned __int16)(a1 - 48) > 9u )
  {
    result = a1 - 87;
    if ( (unsigned __int16)(a1 - 65) <= 5u )
      return a1 - 55;
  }
  return result;
}
