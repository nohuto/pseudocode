/*
 * XREFs of GetUserIdField @ 0x14010D910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetUserIdField(__int16 a1)
{
  if ( a1 != 37 )
  {
    switch ( a1 )
    {
      case '$':
      case '&':
      case '\'':
      case '(':
      case ')':
      case '*':
      case '+':
      case ',':
      case '-':
      case '.':
      case '/':
      case '0':
      case '1':
      case '2':
      case '3':
      case '4':
      case '5':
      case '6':
      case '7':
      case '>':
      case '?':
      case '@':
      case 'A':
      case 'B':
      case 'C':
      case 'D':
      case 'E':
      case 'S':
      case 'T':
      case 'U':
      case 'V':
        return 1LL;
      default:
        __fastfail(0x25u);
    }
  }
  return 1LL;
}
