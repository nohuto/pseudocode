/*
 * XREFs of _ultow
 * Callers:
 *     <none>
 * Callees:
 *     xtow
 */

wchar_t *__cdecl ultow(unsigned int Value, wchar_t *Buffer, int Radix)
{
  xtow(Value, (__int16 *)Buffer, Radix, 0);
  return Buffer;
}
