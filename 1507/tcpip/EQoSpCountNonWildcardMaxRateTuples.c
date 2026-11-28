/*
 * XREFs of EQoSpCountNonWildcardMaxRateTuples @ 0x1C0153024
 * Callers:
 *     EQoSCompareProfilePriorities @ 0x1C0152D18 (EQoSCompareProfilePriorities.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall EQoSpCountNonWildcardMaxRateTuples(_QWORD *a1)
{
  __int16 result; // ax

  result = *a1 != -1LL;
  if ( a1[1] != -1LL )
    ++result;
  if ( a1[2] != -1LL )
    ++result;
  return result;
}
