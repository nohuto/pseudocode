/*
 * XREFs of ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002B37C
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180058EBC (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??1?$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@QEAA@XZ @ 0x180009CB4 (--1-$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@QEAA@XZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F58C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x180010984 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180018C44 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18002B230 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA?AV?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@3@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_WER_REPORT_TYPE@@00AEBU_GUID@@@Z @ 0x18002C03C (-CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA-AV-$HandleT@UWerReportHandleTraits@@@Wr.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::CWERLoggerBase::SendReport(
        __int64 *a1,
        IID *a2,
        __int64 a3,
        unsigned __int16 a4,
        _QWORD *a5)
{
  int v7; // ebx
  HANDLE CurrentThread; // rax
  int v9; // eax
  unsigned __int32 v10; // edi
  HANDLE v11; // rax
  signed int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rcx
  void **v15; // rsi
  __int64 (__fastcall *v16)(void **, __int128 *); // rdi
  __int64 v17; // rax
  __int64 v18; // rdx
  const struct _TlgProvider_t *v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  char *v22; // rdx
  unsigned __int64 v23; // r8
  _RTL_CRITICAL_SECTION *v24; // rdi
  char v25; // r14
  bool IsTestHookEnabled; // si
  const struct _TlgProvider_t *v27; // rcx
  HRESULT v28; // esi
  const GUID *v29; // r8
  const GUID *v30; // r9
  wil *v31; // rcx
  HRESULT v32; // eax
  HRESULT v33; // edi
  signed int v34; // eax
  unsigned __int64 v35; // rcx
  HANDLE v36; // rax
  int v37; // eax
  signed int v38; // eax
  unsigned __int64 v39; // r9
  __int64 result; // rax
  HRESULT v41; // eax
  HRESULT v42; // edi
  signed int LastError; // eax
  unsigned __int64 v44; // rcx
  HANDLE v45; // rax
  int v46; // eax
  signed int v47; // eax
  unsigned __int64 v48; // r9
  HRESULT v49; // eax
  HRESULT v50; // edi
  signed int v51; // eax
  unsigned __int64 v52; // rcx
  HANDLE v53; // rax
  int v54; // eax
  signed int v55; // eax
  unsigned __int64 v56; // r9
  unsigned __int32 v57; // [rsp+40h] [rbp-178h] BYREF
  __int128 *ThreadInformation; // [rsp+48h] [rbp-170h] BYREF
  void **v59; // [rsp+50h] [rbp-168h] BYREF
  HREPORT hReportHandle; // [rsp+58h] [rbp-160h]
  _WER_SUBMIT_RESULT pSubmitResult; // [rsp+60h] [rbp-158h] BYREF
  HRESULT v62; // [rsp+64h] [rbp-154h] BYREF
  void **v63; // [rsp+68h] [rbp-150h]
  IID *rclsid; // [rsp+70h] [rbp-148h]
  __int128 v65; // [rsp+78h] [rbp-140h] BYREF
  __int64 v66; // [rsp+90h] [rbp-128h]
  __int64 v67; // [rsp+98h] [rbp-120h]
  unsigned __int16 v68[4]; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v69; // [rsp+B0h] [rbp-108h]
  unsigned __int64 v70; // [rsp+B8h] [rbp-100h]
  void *v71[3]; // [rsp+C0h] [rbp-F8h] BYREF
  unsigned __int64 v72; // [rsp+D8h] [rbp-E0h]
  void *v73[3]; // [rsp+E0h] [rbp-D8h] BYREF
  unsigned __int64 v74; // [rsp+F8h] [rbp-C0h]
  void *Src[3]; // [rsp+100h] [rbp-B8h] BYREF
  unsigned __int64 v76; // [rsp+118h] [rbp-A0h]
  _BYTE pData[32]; // [rsp+120h] [rbp-98h] BYREF
  IID *v78; // [rsp+140h] [rbp-78h]
  __int64 v79; // [rsp+148h] [rbp-70h]
  unsigned __int32 *v80; // [rsp+150h] [rbp-68h]
  __int64 v81; // [rsp+158h] [rbp-60h]
  HRESULT *v82; // [rsp+160h] [rbp-58h]
  __int64 v83; // [rsp+168h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v67 = -2LL;
  rclsid = a2;
  try
  {
    v7 = 5;
    v57 = 5;
    CurrentThread = GetCurrentThread();
    v9 = NtQueryInformationThread(CurrentThread, ThreadIoPriority, &ThreadInformation, 4u, 0LL);
    if ( v9 < 0
      || (v10 = (unsigned int)ThreadInformation,
          LODWORD(ThreadInformation) = 1,
          v11 = GetCurrentThread(),
          v9 = NtSetInformationThread(v11, ThreadIoPriority, &ThreadInformation, 4u),
          v9 < 0) )
    {
      v12 = RtlNtStatusToDosError(v9);
      v13 = (unsigned __int16)v12 | 0x80070000;
      if ( v12 <= 0 )
        v13 = (unsigned int)v12;
      wil::details::in1diag3::Log_Hr(
        retaddr,
        238LL,
        (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
        (const char *)v13);
    }
    else
    {
      v7 = v10;
      v57 = v10;
    }
    std::to_wstring(v71, a4);
    Microsoft::Diagnostics::Utils::StringFromGUID(v73, rclsid);
    Microsoft::Diagnostics::CWERLoggerBase::CreateReport(
      v14,
      &v59,
      &Microsoft::Diagnostics::CWERLoggerBase::k_diagTrackGenericName);
    if ( v74 >= 8 )
      operator delete(v73[0]);
    v74 = 7LL;
    v73[2] = 0LL;
    LOWORD(v73[0]) = 0;
    if ( v72 >= 8 )
      operator delete(v71[0]);
    v72 = 7LL;
    v71[2] = 0LL;
    LOWORD(v71[0]) = 0;
    v63 = Src;
    v70 = 7LL;
    v69 = 0LL;
    v68[0] = 0;
    std::wstring::assign((void **)v68, (char *)L"*", 1uLL);
    *(_QWORD *)&v65 = a1;
    *((_QWORD *)&v65 + 1) = &v59;
    v76 = 0LL;
    v15 = (void **)operator new(0x20uLL);
    if ( !v15 )
      std::_Xbad_alloc();
    *v15 = &std::_Func_impl<std::_Callable_obj<_lambda_b793d2f1987701932bc35f9a57838525_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *(_OWORD *)(v15 + 1) = v65;
    v76 = (unsigned __int64)v15;
    v63 = Src;
    ThreadInformation = &v65;
    v66 = 0LL;
    v16 = *(__int64 (__fastcall **)(void **, __int128 *))*v15;
    if ( v15 == Src )
      v17 = v16(v15, &v65);
    else
      v17 = v16(v15, 0LL);
    v66 = v17;
    Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern(a1 + 1, (__int64)v68, 2, (__int64)&v65);
    std::function<void (TraversePropertyCallbackData &)>::~function<void (TraversePropertyCallbackData &)>(
      (__int64)Src,
      v18);
    if ( v70 >= 8 )
      operator delete(*(void **)v68);
    if ( a5[2] )
    {
      std::operator+<unsigned short>(Src, a5, L"\\DiagTrackOutput.cab");
      v22 = (char *)Src;
      if ( v76 >= 8 )
        v22 = (char *)Src[0];
      v70 = 7LL;
      v69 = 0LL;
      v68[0] = 0;
      if ( *(_WORD *)v22 )
      {
        v23 = -1LL;
        do
          ++v23;
        while ( *(_WORD *)&v22[2 * v23] );
      }
      else
      {
        v23 = 0LL;
      }
      std::wstring::assign((void **)v68, v22, v23);
      (*(void (__fastcall **)(__int64 *, HREPORT, unsigned __int16 *))(*a1 + 16))(a1, hReportHandle, v68);
      if ( v70 >= 8 )
        operator delete(*(void **)v68);
      if ( v76 >= 8 )
        operator delete(Src[0]);
    }
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000000) != 0
      && (TraceLoggingHProvider)((unsigned int)hProvider & 0x10000000) == hProvider )
    {
      TlgWrite(v19, &unk_1801110C1, v20, v21, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
    }
    v24 = (_RTL_CRITICAL_SECTION *)((char *)qword_1801436D0 + 24);
    *(_QWORD *)&v65 = (char *)qword_1801436D0 + 24;
    v25 = 0;
    BYTE8(v65) = 0;
    v70 = 7LL;
    v69 = 0LL;
    v68[0] = 0;
    std::wstring::assign((void **)v68, (char *)L"UseAlphaTelecommand", 0x13uLL);
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v68);
    if ( v70 >= 8 )
      operator delete(*(void **)v68);
    if ( IsTestHookEnabled )
    {
      if ( !v24 )
        __int2c();
      EnterCriticalSection(v24);
      v25 = 1;
      SetEnvironmentVariableW(L"TP_SERVER_BASE_NAME", L"alpha.telemetry.microsoft.com");
    }
    v28 = WerReportSubmit(hReportHandle, WerConsentNotAsked, 0x40904u, &pSubmitResult);
    v62 = v28;
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      v78 = rclsid;
      v79 = 16LL;
      v57 = pSubmitResult;
      v80 = &v57;
      v81 = 4LL;
      v82 = &v62;
      v83 = 4LL;
      TlgWrite(v27, &unk_18011107E, v29, v30, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      v28 = v62;
    }
    if ( v28 >= 0 )
    {
      if ( pSubmitResult == WerReportFailed )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x60,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
          (const char *)0x80004005LL);
        if ( v25 )
          LeaveCriticalSection(v24);
        v59 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
        v31 = (wil *)hReportHandle;
        if ( hReportHandle )
        {
          v41 = WerReportCloseHandle(hReportHandle);
          v42 = v41;
          if ( v41 )
            SetLastError(v41);
          if ( v42 )
          {
            LastError = GetLastError();
            v44 = (unsigned __int16)LastError | 0x80070000;
            if ( LastError <= 0 )
              v44 = (unsigned int)LastError;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v44);
            __debugbreak();
          }
          hReportHandle = 0LL;
        }
        if ( v7 < 5 )
        {
          v57 = v7;
          v45 = GetCurrentThread();
          v46 = NtSetInformationThread(v45, ThreadIoPriority, &v57, 4u);
          if ( v46 < 0 )
          {
            v47 = RtlNtStatusToDosError(v46);
            v48 = (unsigned __int16)v47 | 0x80070000;
            if ( v47 <= 0 )
              v48 = (unsigned int)v47;
            wil::details::in1diag3::Log_Hr(
              retaddr,
              256LL,
              (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
              (const char *)v48);
          }
        }
        result = 2147500037LL;
      }
      else
      {
        if ( v25 )
          LeaveCriticalSection(v24);
        v59 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
        v31 = (wil *)hReportHandle;
        if ( hReportHandle )
        {
          v49 = WerReportCloseHandle(hReportHandle);
          v50 = v49;
          if ( v49 )
            SetLastError(v49);
          if ( v50 )
          {
            v51 = GetLastError();
            v52 = (unsigned __int16)v51 | 0x80070000;
            if ( v51 <= 0 )
              v52 = (unsigned int)v51;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v52);
            __debugbreak();
          }
          hReportHandle = 0LL;
        }
        if ( v7 < 5 )
        {
          v57 = v7;
          v53 = GetCurrentThread();
          v54 = NtSetInformationThread(v53, ThreadIoPriority, &v57, 4u);
          if ( v54 < 0 )
          {
            v55 = RtlNtStatusToDosError(v54);
            v56 = (unsigned __int16)v55 | 0x80070000;
            if ( v55 <= 0 )
              v56 = (unsigned int)v55;
            wil::details::in1diag3::Log_Hr(
              retaddr,
              256LL,
              (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
              (const char *)v56);
          }
        }
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5F,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v28);
      if ( v25 )
        LeaveCriticalSection(v24);
      v59 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
      v31 = (wil *)hReportHandle;
      if ( hReportHandle )
      {
        v32 = WerReportCloseHandle(hReportHandle);
        v33 = v32;
        if ( v32 )
          SetLastError(v32);
        if ( v33 )
        {
          v34 = GetLastError();
          v35 = (unsigned __int16)v34 | 0x80070000;
          if ( v34 <= 0 )
            v35 = (unsigned int)v34;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v35);
          __debugbreak();
        }
        hReportHandle = 0LL;
      }
      if ( v7 < 5 )
      {
        v57 = v7;
        v36 = GetCurrentThread();
        v37 = NtSetInformationThread(v36, ThreadIoPriority, &v57, 4u);
        if ( v37 < 0 )
        {
          v38 = RtlNtStatusToDosError(v37);
          v39 = (unsigned __int16)v38 | 0x80070000;
          if ( v38 <= 0 )
            v39 = (unsigned int)v38;
          wil::details::in1diag3::Log_Hr(
            retaddr,
            256LL,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)v39);
        }
      }
      result = (unsigned int)v28;
    }
  }
  catch ( ... )
  {
    v57 = wil::ResultFromCaughtException(v31);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
      (const char *)v57);
    return v57;
  }
  return result;
}
