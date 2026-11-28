/*
 * XREFs of EQoSpCountNonWildcardMaxRateTuples @ 0x140185244
 * Callers:
 *     EQoSCompareProfilePriorities @ 0x140185098 (EQoSCompareProfilePriorities.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall EQoSpCountNonWildcardMaxRateTuples(_QWORD *a1)
{
  __int16 v1; // dx
  __int16 result; // ax

  v1 = *a1 != -1LL;
  if ( a1[1] != -1LL )
    v1 = (*a1 != -1LL) + 1;
  result = v1 + 1;
  if ( a1[2] == -1LL )
    return v1;
  return result;
}
