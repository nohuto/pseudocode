/*
 * XREFs of EdppIsEmptyMultiSzString @ 0x140119D50
 * Callers:
 *     EdppAddExclusionsList @ 0x140119A48 (EdppAddExclusionsList.c)
 *     EdppCheckExclusionsList @ 0x140119C08 (EdppCheckExclusionsList.c)
 * Callees:
 *     <none>
 */

char __fastcall EdppIsEmptyMultiSzString(unsigned __int16 *a1)
{
  int v1; // eax
  _WORD *v2; // rdx

  v1 = *a1 >> 1;
  v2 = (_WORD *)*((_QWORD *)a1 + 1);
  if ( !v1 )
    return 1;
  if ( v1 == 1 )
    return !*v2;
  if ( v1 != 2 || *v2 )
    return 0;
  return v2[1] == 0;
}
