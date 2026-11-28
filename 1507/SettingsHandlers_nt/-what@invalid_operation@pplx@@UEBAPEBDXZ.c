/*
 * XREFs of ?what@invalid_operation@pplx@@UEBAPEBDXZ @ 0x18010C0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const char *__fastcall pplx::invalid_operation::what(pplx::invalid_operation *this)
{
  const char *result; // rax

  result = (char *)this + 24;
  if ( *((_QWORD *)this + 6) >= 0x10uLL )
    return *(const char **)result;
  return result;
}
