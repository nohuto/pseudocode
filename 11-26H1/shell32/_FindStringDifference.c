/*
 * XREFs of _FindStringDifference @ 0x18043C88C
 * Callers:
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z @ 0x18043F724 (-_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z.c)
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
