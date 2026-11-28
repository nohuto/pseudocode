/*
 * XREFs of ?DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18000F3D8
 * Callers:
 *     UtcSysprepGeneralize @ 0x180008F50 (UtcSysprepGeneralize.c)
 *     ?ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180083AAC (-ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084D20 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$0 @ 0x1800DE27D (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--catch$0.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x1800103FC (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(void **a1, __int64 a2)
{
  wil *v3; // rcx
  unsigned int v5; // [rsp+20h] [rbp-68h]
  _QWORD v6[5]; // [rsp+28h] [rbp-60h] BYREF
  void *v7[2]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v8; // [rsp+60h] [rbp-28h]
  unsigned __int64 v9; // [rsp+68h] [rbp-20h]

  v6[4] = -2LL;
  v9 = 7LL;
  v8 = 0LL;
  LOWORD(v7[0]) = 0;
  std::wstring::assign(v7, a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)v7);
  try
  {
    v6[0] = &std::_Func_impl<std::_Callable_obj<_lambda_7f80fdbf8e87d5bf6bcdc51c60a64ef9_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    v6[3] = v6;
    Microsoft::Diagnostics::Utils::DoForEachFileInPattern(v7, a2, v6);
  }
  catch ( ... )
  {
    v5 = wil::ResultFromCaughtException(v3);
    if ( v9 >= 8 )
      operator delete(v7[0]);
    return v5;
  }
  if ( v9 >= 8 )
    operator delete(v7[0]);
  v9 = 7LL;
  v8 = 0LL;
  LOWORD(v7[0]) = 0;
  return 0LL;
}
