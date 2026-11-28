/*
 * XREFs of ?what@Exception@bond@@UEBAPEBDXZ @ 0x180244F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const char *__fastcall bond::Exception::what(bond::Exception *this)
{
  return (const char *)std::_String_val<std::_Simple_types<char>>::_Myptr((_QWORD *)this + 3);
}
