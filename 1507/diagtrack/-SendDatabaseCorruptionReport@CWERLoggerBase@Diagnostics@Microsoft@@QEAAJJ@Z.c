/*
 * XREFs of ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x18002BB9C
 * Callers:
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$0 @ 0x1800DE27D (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--catch$0.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000DEA4 (-WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x1800103FC (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180018C44 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18002B230 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA?AV?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@3@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_WER_REPORT_TYPE@@00AEBU_GUID@@@Z @ 0x18002C03C (-CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA-AV-$HandleT@UWerReportHandleTraits@@@Wr.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@J@Z @ 0x18002C670 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@J@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     atexit @ 0x1800DD654 (atexit.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport(
        Microsoft::Diagnostics::CWERLoggerBase *this)
{
  void **v2; // rcx
  char *v3; // rax
  HRESULT v4; // eax
  unsigned __int32 v5; // esi
  wil *v6; // rcx
  HRESULT v7; // eax
  HRESULT v8; // edi
  signed int v9; // eax
  unsigned __int64 v10; // rcx
  __int64 result; // rax
  HRESULT v12; // eax
  HRESULT v13; // edi
  signed int LastError; // eax
  unsigned __int64 v15; // rcx
  HRESULT v16; // eax
  HRESULT v17; // edi
  signed int v18; // eax
  unsigned __int64 v19; // rcx
  enum _WER_SUBMIT_RESULT pSubmitResult; // [rsp+40h] [rbp-E8h] BYREF
  void **v21; // [rsp+48h] [rbp-E0h] BYREF
  HREPORT hReportHandle; // [rsp+50h] [rbp-D8h]
  _BYTE *v23; // [rsp+60h] [rbp-C8h]
  __int128 v24; // [rsp+68h] [rbp-C0h]
  __int64 v25; // [rsp+78h] [rbp-B0h]
  _BYTE v26[24]; // [rsp+80h] [rbp-A8h] BYREF
  char *v27; // [rsp+98h] [rbp-90h]
  void *Src[2]; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-78h]
  unsigned __int64 v30; // [rsp+B8h] [rbp-70h]
  void *v31[2]; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v32; // [rsp+D0h] [rbp-58h]
  unsigned __int64 v33; // [rsp+D8h] [rbp-50h]
  int v34[2]; // [rsp+E0h] [rbp-48h] BYREF
  unsigned __int64 v35; // [rsp+F8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v25 = -2LL;
  if ( (dword_180144AC8 & 1) == 0 )
  {
    dword_180144AC8 |= 1u;
    qword_180144AE8 = 7LL;
    qword_180144AE0 = 0LL;
    LOWORD(qword_180144AD0) = 0;
    std::wstring::assign((void **)&qword_180144AD0, (char *)L"UTC_DB_Corruption", 0x11uLL);
    atexit(Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport_::_2_::_dynamic_atexit_destructor_for__k_databaseCorruptionGenericName__);
  }
  try
  {
    std::to_wstring(v34);
    std::to_wstring(v31, 0);
    Microsoft::Diagnostics::CWERLoggerBase::CreateReport(&GUID_NULL, &v21, &qword_180144AD0);
    if ( v33 >= 8 )
      operator delete(v31[0]);
    v33 = 7LL;
    v32 = 0LL;
    LOWORD(v31[0]) = 0;
    std::operator+<unsigned short>(Src, (_QWORD *)this + 1, L"UTC_Storage_Error.err");
    v2 = Src;
    if ( v30 >= 8 )
      v2 = (void **)Src[0];
    Microsoft::Diagnostics::Utils::WriteStringToFile((__int64)v2, (__int64)v34);
    v23 = v26;
    v33 = 7LL;
    v32 = 0LL;
    LOWORD(v31[0]) = 0;
    std::wstring::assign(v31, (char *)L"*.rbs", aRbs_0[0] != 0 ? 5 : 0);
    *(_QWORD *)&v24 = this;
    *((_QWORD *)&v24 + 1) = &v21;
    v27 = 0LL;
    v3 = (char *)operator new(0x20uLL);
    if ( !v3 )
      std::_Xbad_alloc();
    *(_QWORD *)v3 = &std::_Func_impl<std::_Callable_obj<_lambda_aeb367b3c800da177e4b4213a8bb86d2_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *(_OWORD *)(v3 + 8) = v24;
    v27 = v3;
    Microsoft::Diagnostics::Utils::DoForEachFileInPattern((__int64)this + 8, (__int64)v31, (__int64)v26);
    if ( v33 >= 8 )
      operator delete(v31[0]);
    v4 = WerReportSubmit(hReportHandle, WerConsentNotAsked, 0x40904u, &pSubmitResult);
    v5 = v4;
    if ( v4 >= 0 )
    {
      if ( pSubmitResult == WerReportFailed )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x8F,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
          (const char *)0x80004005LL);
        if ( v30 >= 8 )
          operator delete(Src[0]);
        v30 = 7LL;
        v29 = 0LL;
        LOWORD(Src[0]) = 0;
        v21 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
        v6 = (wil *)hReportHandle;
        if ( hReportHandle )
        {
          v12 = WerReportCloseHandle(hReportHandle);
          v13 = v12;
          if ( v12 )
            SetLastError(v12);
          if ( v13 )
          {
            LastError = GetLastError();
            v15 = (unsigned __int16)LastError | 0x80070000;
            if ( LastError <= 0 )
              v15 = (unsigned int)LastError;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v15);
            __debugbreak();
          }
          hReportHandle = 0LL;
        }
        if ( v35 >= 8 )
          operator delete(*(void **)v34);
        result = 2147500037LL;
      }
      else
      {
        if ( v30 >= 8 )
          operator delete(Src[0]);
        v30 = 7LL;
        v29 = 0LL;
        LOWORD(Src[0]) = 0;
        v21 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
        v6 = (wil *)hReportHandle;
        if ( hReportHandle )
        {
          v16 = WerReportCloseHandle(hReportHandle);
          v17 = v16;
          if ( v16 )
            SetLastError(v16);
          if ( v17 )
          {
            v18 = GetLastError();
            v19 = (unsigned __int16)v18 | 0x80070000;
            if ( v18 <= 0 )
              v19 = (unsigned int)v18;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v19);
            __debugbreak();
          }
          hReportHandle = 0LL;
        }
        if ( v35 >= 8 )
          operator delete(*(void **)v34);
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x8E,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v4);
      if ( v30 >= 8 )
        operator delete(Src[0]);
      v30 = 7LL;
      v29 = 0LL;
      LOWORD(Src[0]) = 0;
      v21 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
      v6 = (wil *)hReportHandle;
      if ( hReportHandle )
      {
        v7 = WerReportCloseHandle(hReportHandle);
        v8 = v7;
        if ( v7 )
          SetLastError(v7);
        if ( v8 )
        {
          v9 = GetLastError();
          v10 = (unsigned __int16)v9 | 0x80070000;
          if ( v9 <= 0 )
            v10 = (unsigned int)v9;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v10);
          __debugbreak();
        }
        hReportHandle = 0LL;
      }
      if ( v35 >= 8 )
        operator delete(*(void **)v34);
      result = v5;
    }
  }
  catch ( ... )
  {
    pSubmitResult = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x93,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)pSubmitResult);
    return (unsigned int)pSubmitResult;
  }
  return result;
}
