/*
 * XREFs of KiTimer2TypeFlagsToEtwFlags
 * Callers:
 *     KiExpireTimer2
 *     KiTraceSetTimer2
 * Callees:
 *     <none>
 */

char __fastcall KiTimer2TypeFlagsToEtwFlags(char a1)
{
  char v2; // r8
  char v3; // cl
  char result; // al

  v2 = (a1 & 0x20) != 0 ? 0x40 : 0;
  if ( (a1 & 2) != 0 )
  {
    v2 = (a1 & 0x20) != 0 ? 68 : 4;
  }
  v3 = v2 | 8;
  if ( (a1 & 4) == 0 )
  {
    v3 = v2;
  }
  result = v3 | 0x10;
  if ( (a1 & 8) == 0 )
  {
    return v3;
  }
  return result;
}
