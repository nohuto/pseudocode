/*
 * XREFs of KiOpFetchBytes
 * Callers:
 *     KiOpDecode
 *     KiOpDecodeModRM
 * Callees:
 *     KiOpFetchNextByte
 */

__int64 __fastcall KiOpFetchBytes(__int64 a1, int a2, char *a3)
{
  __int64 result; // rax

  while ( 1 )
  {
    result = KiOpFetchNextByte(a1, a3);
    if ( (int)result < 0 )
    {
      break;
    }
    if ( !--a2 )
    {
      return 0LL;
    }
    ++a3;
  }
  return result;
}
