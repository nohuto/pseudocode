/*
 * XREFs of GetvSwitchIdField @ 0x14010D520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetvSwitchIdField(__int16 a1)
{
  __int64 result; // rax

  switch ( a1 )
  {
    case 'H':
    case 'I':
    case 'J':
    case 'K':
    case 'L':
    case 'M':
      result = 7LL;
      break;
    default:
      result = 0xFFFFFFFFLL;
      break;
  }
  return result;
}
