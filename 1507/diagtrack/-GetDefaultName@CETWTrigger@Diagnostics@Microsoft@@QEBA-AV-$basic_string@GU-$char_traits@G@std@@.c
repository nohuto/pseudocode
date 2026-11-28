/*
 * XREFs of ?GetDefaultName@CETWTrigger@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180090EDC
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E948 (-NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@I@Z @ 0x18001C3F8 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@I@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CETWTrigger::GetDefaultName(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+38h] [rbp-19h] BYREF
  void *v8[2]; // [rsp+40h] [rbp-11h] BYREF
  __int64 v9; // [rsp+50h] [rbp-1h]
  unsigned __int64 v10; // [rsp+58h] [rbp+7h]
  int v11; // [rsp+60h] [rbp+Fh]
  __int16 v12; // [rsp+64h] [rbp+13h]
  __int64 v13; // [rsp+68h] [rbp+17h]
  void *v14[4]; // [rsp+70h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( *(_BYTE *)(a1 + 273) == 1 )
  {
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_WORD *)a2 = 0;
    std::wstring::assign((void **)a2, (void **)(a1 + 160), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    Microsoft::Diagnostics::Utils::StringFromGUID(v14, (IID *)(a1 + 240));
    if ( !Microsoft::Diagnostics::Utils::NormalizeToBracelessUppercaseGuidString((__int64)v14) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        666LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
        (const char *)0x8007000BLL);
      __debugbreak();
    }
    v7 = 128LL;
    v10 = 7LL;
    v9 = 0LL;
    LOWORD(v8[0]) = 0;
    std::wstring::assign(v8, (char *)&psz, 0LL);
    v11 = 0;
    v12 = 32;
    v13 = 0LL;
    Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v7, v14);
    v4 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v7, (char *)L".");
    Microsoft::Diagnostics::CWideStringStream::operator<<(v4, *(_DWORD *)(a1 + 256));
    v5 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v7, (char *)L"_");
    Microsoft::Diagnostics::CWideStringStream::operator<<(v5, *(_DWORD *)(a1 + 260));
    std::wstring::wstring((_QWORD *)a2, v8);
    if ( v10 >= 8 )
      operator delete(v8[0]);
    v10 = 7LL;
    v9 = 0LL;
    LOWORD(v8[0]) = 0;
    if ( v14[3] >= (void *)8 )
      operator delete(v14[0]);
  }
  return a2;
}
