/*
 * XREFs of ??0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C159C
 * Callers:
 *     ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KAEBE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEB_KAEBE$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18008CEB8 (--$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KAEBE_NAEBV-$basic_string@GU.c)
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180092C88 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180007800 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CETWForwarder::CETWForwarder(
        __int64 a1,
        IID *a2,
        __int64 a3,
        char a4,
        char a5,
        _QWORD *a6)
{
  _WORD **v8; // rdi
  void **v9; // rcx
  void **v10; // rax
  void *v12[4]; // [rsp+30h] [rbp-48h] BYREF

  *(_BYTE *)(a1 + 8) = 1;
  v8 = (_WORD **)(a1 + 16);
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_WORD *)(a1 + 16) = 0;
  *(_BYTE *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_WORD *)(a1 + 56) = 0;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CETWForwarder::`vftable';
  *(IID *)(a1 + 64) = *a2;
  *(_QWORD *)(a1 + 80) = a3;
  *(_QWORD *)(a1 + 88) = a3;
  *(_BYTE *)(a1 + 96) = a4;
  *(_BYTE *)(a1 + 97) = 1;
  *(_BYTE *)(a1 + 48) = a5;
  v9 = (void **)(a1 + 16);
  if ( a6[2] )
  {
    std::wstring::assign(v9, (char *)L"tracelogging_", aTracelogging[0] != 0 ? 0xD : 0);
    std::wstring::append(v8, a6, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    std::wstring::assign(v9, (char *)L"etw_", 4uLL);
    v10 = Microsoft::Diagnostics::Utils::StringFromGUID(v12, a2);
    std::wstring::append(v8, v10, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v12[3] >= (void *)8 )
      operator delete(v12[0]);
  }
  return a1;
}
