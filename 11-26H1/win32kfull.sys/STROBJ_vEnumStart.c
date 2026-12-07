/*
 * XREFs of STROBJ_vEnumStart
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall STROBJ_vEnumStart(STROBJ *pstro)
{
  *(_QWORD *)&pstro[1].cGlyphs = 0LL;
}
