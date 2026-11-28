/*
 * XREFs of LayerHasUserId @ 0x140042BE0
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1400422F4 (IndicateAleSuccessAudit.c)
 *     IndicateAnalysisDropAudit @ 0x1401719D8 (IndicateAnalysisDropAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LayerHasUserId(__int16 a1)
{
  unsigned __int8 v1; // dl

  if ( a1 == 86 )
  {
    return 1;
  }
  else
  {
    v1 = 0;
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
        return v1;
    }
  }
}
