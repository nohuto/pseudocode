/*
 * XREFs of _itow
 * Callers:
 *     <none>
 * Callees:
 *     xtow
 */

wchar_t *__cdecl itow(int Value, wchar_t *Dest, int Radix)
{
  BOOL v4; // r9d

  v4 = Radix == 10 && Value < 0;
  xtow(Value, (__int16 *)Dest, Radix, v4);
  return Dest;
}
