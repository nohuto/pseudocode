/*
 * XREFs of ?what@Exception@bond@@UEBAPEBDXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ
 */

const char *__fastcall bond::Exception::what(bond::Exception *this)
{
  return (const char *)std::_String_val<std::_Simple_types<char>>::_Myptr((_QWORD *)this + 3);
}
