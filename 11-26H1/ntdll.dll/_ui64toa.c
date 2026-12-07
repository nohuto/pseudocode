/*
 * XREFs of _ui64toa
 * Callers:
 *     <none>
 * Callees:
 *     x64toa
 */

char *__cdecl ui64toa(unsigned __int64 Value, char *Buffer, int Radix)
{
  x64toa(Value, Buffer, Radix, 0);
  return Buffer;
}
