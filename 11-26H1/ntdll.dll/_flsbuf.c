/*
 * XREFs of _flsbuf
 * Callers:
 *     _snprintf
 *     _snwprintf
 *     _vsnprintf_l
 *     _vsnwprintf_l
 *     _vsprintf_l
 *     _vswprintf_l
 *     sprintf
 *     swprintf
 *     write_char
 * Callees:
 *     <none>
 */

int __cdecl flsbuf(int Ch, FILE *File)
{
  File->_flag |= 0x20u;
  return -1;
}
