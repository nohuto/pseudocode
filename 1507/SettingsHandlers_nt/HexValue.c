/*
 * XREFs of HexValue @ 0x180257834
 * Callers:
 *     ConvertHexKeyToBuffer @ 0x1802573D8 (ConvertHexKeyToBuffer.c)
 * Callees:
 *     <none>
 */

char __fastcall HexValue(wint_t a1)
{
  if ( iswdigit(a1) )
    return a1 - 48;
  else
    return towlower(a1) - 87;
}
