/*
 * XREFs of wistd::function_void___cdecl(int_const_&)_::function_void___cdecl(int_const_&)___CWindowList::RegisterTransparencySystemPolicyChangeEvent_::_2_::_lambda_1__void_
 * Callers:
 *     ?RegisterTransparencySystemPolicyChangeEvent@CWindowList@@AEAAJXZ
 * Callees:
 *     ?IsIndependent@CFadeOut@@UEAA_NXZ
 */

_QWORD *__fastcall wistd::function_void___cdecl_int_const____::function_void___cdecl_int_const______CWindowList::RegisterTransparencySystemPolicyChangeEvent_::_2_::_lambda_1__void_(
        CFadeOut *a1)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx

  *((_QWORD *)a1 + 14) = 0LL;
  if ( CFadeOut::IsIndependent(a1) )
  {
    v2[2] = v1;
    v2[1] = off_1801000C0;
    v2[14] = v2 + 1;
  }
  return v2;
}
