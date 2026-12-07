/*
 * XREFs of _i64tow
 * Callers:
 *     <none>
 * Callees:
 *     x64tow
 */

wchar_t *__cdecl i64tow(__int64 Value, wchar_t *Buffer, int Radix)
{
  BOOL v4; // r9d

  v4 = Radix == 10 && Value < 0;
  x64tow(Value, (__int16 *)Buffer, Radix, v4);
  return Buffer;
}
