/*
 * XREFs of _ltow
 * Callers:
 *     <none>
 * Callees:
 *     xtow
 */

wchar_t *__cdecl ltow(int Value, wchar_t *Buffer, int Radix)
{
  BOOL v4; // r9d

  v4 = Radix == 10 && Value < 0;
  xtow(Value, (__int16 *)Buffer, Radix, v4);
  return Buffer;
}
