/*
 * XREFs of _lambda_dac548bbcfa5ea01df8efadc01bdefe7_::operator()
 * Callers:
 *     _lambda_dac548bbcfa5ea01df8efadc01bdefe7_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$emplace@AEBQEAUHMONITOR__@@@?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHMONITOR__@@@std@@@std@@@std@@_N@1@AEBQEAUHMONITOR__@@@Z
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall lambda_dac548bbcfa5ea01df8efadc01bdefe7_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  const char *v5; // r9
  __int64 result; // rax
  const char *v7; // r9
  void *v8; // rdx
  __int64 v9; // r8
  _QWORD *v10; // rax
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  char v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    v14 = a2;
    std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::emplace<HMONITOR__ * const &>(
      a5,
      (__int64)&v12,
      (unsigned __int8 *)&v14);
    if ( !v13 )
    {
      v7 = (const char *)(unsigned int)wil::verify_hresult<long>(0x80004005);
      wil::details::in1diag3::Throw_Hr(retaddr, v8, v9, v7, (int)a5);
    }
    result = 1LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x118,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      v5);
    v10 = std::current_exception(&v12);
    __ExceptionPtrAssign((__int64)(a5 + 8), (__int64)v10);
    __ExceptionPtrDestroy((__int64)&v12);
    return 0LL;
  }
  return result;
}
