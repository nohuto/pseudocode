/*
 * XREFs of std::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool_::_Move @ 0x1801EF770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool_::_Move(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v2; // r8

  *a2 = off_1803EED88;
  v2 = a1 + 2;
  a2[1] = a1[1];
  a2[2] = 0LL;
  if ( a2 + 2 != a1 + 2 )
  {
    a2[2] = *v2;
    *v2 = 0LL;
  }
  a2[3] = a1[3];
  return a2;
}
