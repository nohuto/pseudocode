/*
 * XREFs of _clrfp
 * Callers:
 *     _raise_exc_ex
 * Callees:
 *     _fclrf
 *     _get_fpsr
 */

__int64 clrfp()
{
  unsigned int v0; // ebx

  v0 = get_fpsr() & 0x3F;
  fclrf();
  return v0;
}
