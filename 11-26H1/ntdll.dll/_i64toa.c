/*
 * XREFs of _i64toa
 * Callers:
 *     <none>
 * Callees:
 *     x64toa
 */

char *__cdecl i64toa(__int64 Value, char *Buffer, int Radix)
{
  BOOL v4; // r9d

  v4 = Radix == 10 && Value < 0;
  x64toa(Value, Buffer, Radix, v4);
  return Buffer;
}
