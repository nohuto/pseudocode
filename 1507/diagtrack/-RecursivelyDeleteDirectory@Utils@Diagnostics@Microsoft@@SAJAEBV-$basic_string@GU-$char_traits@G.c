/*
 * XREFs of ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F2D0
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F8A4 (-CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$basic_string.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_557e145dbe684ea19e29043e660a47dc_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x180032670 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_557e145dbe684ea19e29043e660a47dc_@@$0A@@std@@V-.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180058EBC (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 *     ??1?$ScopeExitFn@V_lambda_11797d9611e62270765ed75edfa62aa7_@@@details@wil@@QEAA@XZ @ 0x18005B474 (--1-$ScopeExitFn@V_lambda_11797d9611e62270765ed75edfa62aa7_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?RecursivelyDeleteDirectoryImpl@Diagnostics@Microsoft@@YAJPEBG@Z @ 0x18000EF24 (-RecursivelyDeleteDirectoryImpl@Diagnostics@Microsoft@@YAJPEBG@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180019F3C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::RecursivelyDeleteDirectory(void **a1)
{
  const unsigned __int16 *v2; // rdx
  wil *v3; // rcx
  __int64 result; // rax
  Microsoft::Diagnostics **v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics *v10[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v11 = 7LL;
    v10[2] = 0LL;
    LOWORD(v10[0]) = 0;
    std::wstring::assign((void **)v10, a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)v10);
    if ( (unsigned int)std::wstring::compare(a1, &psz) )
    {
      v5 = v10;
      if ( v11 >= 8 )
        v5 = (Microsoft::Diagnostics **)v10[0];
      v6 = Microsoft::Diagnostics::RecursivelyDeleteDirectoryImpl((const WCHAR *)v5, v2);
      v7 = v6;
      if ( v6 >= 0 )
      {
        if ( v11 >= 8 )
          operator delete(v10[0]);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x719,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)(unsigned int)v6);
        if ( v11 >= 8 )
          operator delete(v10[0]);
        result = v7;
      }
    }
    else
    {
      if ( v11 >= 8 )
        operator delete(v10[0]);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71C,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)v9);
    return v9;
  }
  return result;
}
