/*
 * XREFs of ?GetNamespace@CETWTrigger@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180091080
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E948 (-NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CETWTrigger::GetNamespace(IID *a1, __int64 a2)
{
  void *v4[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( *(_QWORD *)a1[18].Data4 )
  {
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_WORD *)a2 = 0;
    std::wstring::assign((void **)a2, (void **)a1[17].Data4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    Microsoft::Diagnostics::Utils::StringFromGUID(v4, a1 + 15);
    if ( !Microsoft::Diagnostics::Utils::NormalizeToBracelessUppercaseGuidString((__int64)v4) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        694LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
        (const char *)0x8007000BLL);
      __debugbreak();
    }
    std::wstring::wstring((_QWORD *)a2, v4);
    if ( v4[3] >= (void *)8 )
      operator delete(v4[0]);
  }
  return a2;
}
