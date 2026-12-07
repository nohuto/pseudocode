/*
 * XREFs of HvpCompareLogSequenceNumbers
 * Callers:
 *     HvAnalyzeLogFiles
 *     HvpDetermineLogFileApplicationOrder
 * Callees:
 *     <none>
 */

__int64 __fastcall HvpCompareLogSequenceNumbers(unsigned int a1, unsigned int a2)
{
  unsigned int v2; // edx
  unsigned int v3; // ecx
  __int64 result; // rax

  if ( a1 == a2 )
  {
    v2 = 0;
    v3 = 0;
    result = 0LL;
  }
  else if ( a1 >= a2 )
  {
    v2 = a1 - a2;
    result = 0xFFFFFFFFLL;
    v3 = 1;
  }
  else
  {
    v2 = a2 - a1;
    v3 = -1;
    result = 1LL;
  }
  if ( v2 <= 0x7FFFFFFF )
  {
    return v3;
  }
  return result;
}
