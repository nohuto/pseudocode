/*
 * XREFs of PopPowerAggregatorIsAtTargetState
 * Callers:
 *     PopPowerAggregatorHandleIntentUnsafe
 * Callees:
 *     <none>
 */

bool PopPowerAggregatorIsAtTargetState()
{
  char v0; // dl

  v0 = 0;
  switch ( (_DWORD)xmmword_140F0E990 )
  {
    case 0:
      return (qword_140F0E9B8 & 0xFFFFFFFD) == 0;
    case 1:
      if ( (_DWORD)qword_140F0E9B8 == 1 )
      {
        return (_QWORD)xmmword_140F0E9C0 == (_QWORD)xmmword_140F0E9A0;
      }
      break;
    case 2:
      return (qword_140F0E9B8 & 0xFFFFFFFD) == 0;
    case 3:
      return (_DWORD)qword_140F0E9B8 == 5;
  }
  return v0;
}
