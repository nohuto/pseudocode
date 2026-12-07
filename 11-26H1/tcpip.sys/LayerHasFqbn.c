/*
 * XREFs of LayerHasFqbn
 * Callers:
 *     IndicateAleSuccessAudit
 * Callees:
 *     <none>
 */

char __fastcall LayerHasFqbn(__int16 a1)
{
  char result; // al

  if ( a1 == 86 )
  {
    return 1;
  }
  result = 0;
  switch ( a1 )
  {
    case '$':
    case '%':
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
      return 1;
    default:
      return result;
  }
  return result;
}
