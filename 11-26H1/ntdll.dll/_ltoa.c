/*
 * XREFs of _ltoa
 * Callers:
 *     <none>
 * Callees:
 *     xtoa
 */

char *__cdecl ltoa(int Value, char *Buffer, int Radix)
{
  BOOL v4; // r9d

  v4 = Radix == 10 && Value < 0;
  xtoa(Value, Buffer, Radix, v4);
  return Buffer;
}
