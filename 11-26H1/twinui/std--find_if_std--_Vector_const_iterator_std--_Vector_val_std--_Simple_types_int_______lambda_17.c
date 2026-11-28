/*
 * XREFs of std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_int_______lambda_1748c3aeadf8b64a413e61de65605214___ @ 0x18023E25C
 * Callers:
 *     ?HasSettingsChanged@@YA_NAEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x180241968 (-HasSettingsChanged@@YA_NAEBURadialControllerActions@Input@Data@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_int_______lambda_1748c3aeadf8b64a413e61de65605214___(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  while ( a2 != a3 && *a2 == -1 )
    ++a2;
  *a1 = a2;
  return a1;
}
