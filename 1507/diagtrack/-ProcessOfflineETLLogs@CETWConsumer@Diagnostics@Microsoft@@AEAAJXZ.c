/*
 * XREFs of ?ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008BAD0
 * Callers:
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008B670 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x1800103FC (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::ProcessOfflineETLLogs(
        Microsoft::Diagnostics::CETWConsumer *this)
{
  wil *v2; // rcx
  __int64 result; // rax
  unsigned int v5; // [rsp+20h] [rbp-88h]
  _QWORD v6[5]; // [rsp+28h] [rbp-80h] BYREF
  void *v7[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v8; // [rsp+60h] [rbp-48h]
  unsigned __int64 v9; // [rsp+68h] [rbp-40h]
  void *v10[3]; // [rsp+70h] [rbp-38h] BYREF
  unsigned __int64 v11; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v6[4] = -2LL;
  try
  {
    v11 = 7LL;
    v10[2] = 0LL;
    LOWORD(v10[0]) = 0;
    std::wstring::assign(
      v10,
      (char *)L"%PROGRAMDATA%\\Microsoft\\Diagnosis\\ETLLogs",
      aProgramdataMic_6[0] != 0 ? 0x29 : 0);
    v9 = 7LL;
    v8 = 0LL;
    LOWORD(v7[0]) = 0;
    std::wstring::assign(v7, (char *)L"*.etl", 5uLL);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)v10);
    v6[0] = &std::_Func_impl<std::_Callable_obj<_lambda_0ff977aaa4688536cccf6fa4fd6009c1_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    v6[1] = this;
    v6[3] = v6;
    Microsoft::Diagnostics::Utils::DoForEachFileInPattern((__int64)v10, (__int64)v7, (__int64)v6);
    if ( v9 >= 8 )
      operator delete(v7[0]);
    v9 = 7LL;
    v8 = 0LL;
    LOWORD(v7[0]) = 0;
    if ( v11 >= 8 )
      operator delete(v10[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    v5 = wil::ResultFromCaughtException(v2);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x413,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)v5);
    return v5;
  }
  return result;
}
