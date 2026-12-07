/*
 * XREFs of GetOperatorIndexByToken
 * Callers:
 *     LocalGetConditionForString
 *     LocalpGetStringForCondition
 * Callees:
 *     <none>
 */

__int64 __fastcall GetOperatorIndexByToken(char a1)
{
  unsigned int i; // r8d

  for ( i = 0; i < 0x18; ++i )
  {
    if ( LOBYTE(qword_1400023A8[3 * (int)i]) == a1 )
    {
      return i;
    }
  }
  return 0xFFFFFFFFLL;
}
