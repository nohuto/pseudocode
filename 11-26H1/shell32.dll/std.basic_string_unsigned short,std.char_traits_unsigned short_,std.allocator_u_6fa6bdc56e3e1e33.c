/*
 * XREFs of ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 * Callers:
 *     ShareJsonResourceHelpers::ConvertWstringToLowerCase
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_9e0d329269fddecfcd2fa1c2b52fdfa4_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_9e0d329269fddecfcd2fa1c2b52fdfa4_@@G@Z
 */

_QWORD *__fastcall std::wstring::push_back(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  bool v3; // cc
  _QWORD *result; // rax

  v2 = a1[2];
  if ( v2 >= a1[3] )
  {
    return std::wstring::_Reallocate_grow_by<_lambda_9e0d329269fddecfcd2fa1c2b52fdfa4_,unsigned short>(a1, a2, v2, a2);
  }
  v3 = a1[3] <= 7uLL;
  a1[2] = v2 + 1;
  if ( !v3 )
  {
    a1 = (_QWORD *)*a1;
  }
  result = 0LL;
  *((_WORD *)a1 + v2) = a2;
  *((_WORD *)a1 + v2 + 1) = 0;
  return result;
}
