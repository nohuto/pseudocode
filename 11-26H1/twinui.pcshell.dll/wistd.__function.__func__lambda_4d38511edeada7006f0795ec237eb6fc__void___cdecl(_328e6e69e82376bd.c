/*
 * XREFs of wistd::__function::__func__lambda_4d38511edeada7006f0795ec237eb6fc__void___cdecl(bool_const_&)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?OnTabletPostureChanged@TabTipAdapter@KeyboardHosting@@QEAAX_N@Z
 */

void __fastcall wistd::__function::__func__lambda_4d38511edeada7006f0795ec237eb6fc__void___cdecl_bool_const____::operator()(
        __int64 a1,
        _BYTE *a2)
{
  KeyboardHosting::TabTipAdapter *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(a2) = *a2;
  v2 = *(KeyboardHosting::TabTipAdapter **)(*(_QWORD *)(a1 + 8) + 576LL);
  if ( !v2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      5084LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)retaddr);
  }
  KeyboardHosting::TabTipAdapter::OnTabletPostureChanged(v2, (__int64)a2);
}
