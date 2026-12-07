/*
 * XREFs of _itoa
 * Callers:
 *     <none>
 * Callees:
 *     xtoa
 */

char *__cdecl itoa(int Value, char *Dest, int Radix)
{
  BOOL v4; // r9d

  v4 = Radix == 10 && Value < 0;
  xtoa(Value, Dest, Radix, v4);
  return Dest;
}
