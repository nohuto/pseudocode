/*
 * XREFs of VfSuspectDriversInsert
 * Callers:
 *     VfSuspectDriversParseRegistryString
 * Callees:
 *     <none>
 */

_QWORD *__fastcall VfSuspectDriversInsert(_QWORD *a1)
{
  _QWORD *result; // rax

  result = (_QWORD *)qword_140F09638;
  if ( *(__int64 **)qword_140F09638 != &VfSuspectDriversList )
  {
    __fastfail(3u);
  }
  *a1 = &VfSuspectDriversList;
  a1[1] = result;
  *result = a1;
  qword_140F09638 = (__int64)a1;
  return result;
}
