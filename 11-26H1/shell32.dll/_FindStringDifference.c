/*
 * XREFs of _FindStringDifference
 * Callers:
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z
 * Callees:
 *     <none>
 */

void __fastcall FindStringDifference(_WORD *a1, _WORD *a2, _QWORD *a3, _QWORD *a4)
{
  while ( *a1 && *a2 && *a1 == *a2 )
  {
    ++a1;
    ++a2;
  }
  *a3 = a1;
  *a4 = a2;
}
