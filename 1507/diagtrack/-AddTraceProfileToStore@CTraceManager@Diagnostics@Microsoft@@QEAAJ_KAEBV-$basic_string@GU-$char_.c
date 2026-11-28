/*
 * XREFs of ?AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007F250
 * Callers:
 *     ?ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180056FAC (-ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingError.c)
 *     ?Parse@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A5960 (-Parse@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 *     ?Parse@CStartTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A6410 (-Parse@CStartTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@.c)
 *     ?Parse@CStopTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A7150 (-Parse@CStopTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 *     ?Parse@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A7910 (-Parse@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 *     ?Parse@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A9410 (-Parse@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCPar.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F6BC (-DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 *     ??A?$map@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEB_K@Z @ 0x180082CD0 (--A-$map@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@_K@2@V-$allocat.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::AddTraceProfileToStore(
        LPCRITICAL_SECTION lpCriticalSection,
        __int64 a2,
        void **a3)
{
  int v5; // eax
  unsigned int v6; // edi
  wil *v7; // rcx
  __int64 result; // rax
  void **v9; // rax
  _QWORD v10[3]; // [rsp+20h] [rbp-68h] BYREF
  char v11; // [rsp+38h] [rbp-50h]
  void *v12[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+50h] [rbp-38h]
  unsigned __int64 v14; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v10[1] = -2LL;
  v10[0] = a2;
  try
  {
    v10[2] = lpCriticalSection;
    EnterCriticalSection(lpCriticalSection);
    v11 = 1;
    v14 = 7LL;
    v13 = 0LL;
    LOWORD(v12[0]) = 0;
    std::wstring::assign(v12, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v5 = Microsoft::Diagnostics::Utils::DecodeStringFromBase64(v12);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v9 = (void **)std::map<unsigned __int64,std::wstring>::operator[](&lpCriticalSection[1], v10);
      if ( v9 != v12 )
        std::wstring::assign(v9, v12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v14 >= 8 )
        operator delete(v12[0]);
      v14 = 7LL;
      v13 = 0LL;
      LOWORD(v12[0]) = 0;
      LeaveCriticalSection(lpCriticalSection);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB4,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)v5);
      if ( v14 >= 8 )
        operator delete(v12[0]);
      v14 = 7LL;
      v13 = 0LL;
      LOWORD(v12[0]) = 0;
      LeaveCriticalSection(lpCriticalSection);
      result = v6;
    }
  }
  catch ( ... )
  {
    LODWORD(v10[0]) = wil::ResultFromCaughtException(v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBA,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)LODWORD(v10[0]));
    return LODWORD(v10[0]);
  }
  return result;
}
