/*
 * XREFs of ObpGetObjectRefsByStack
 * Callers:
 *     ObpInitializeObjectRefsByStack
 *     ObpObjectRefsByStackAddTrace
 * Callees:
 *     <none>
 */

_QWORD *__fastcall ObpGetObjectRefsByStack(__int64 a1)
{
  _QWORD *result; // rax

  for ( result = (_QWORD *)*((_QWORD *)ObpObjectTable + (((unsigned int)(a1 + 48) >> 4) & 0xFFFFF) % 0x191);
        result && *result != a1;
        result = (_QWORD *)result[1] )
  {
    ;
  }
  return result;
}
