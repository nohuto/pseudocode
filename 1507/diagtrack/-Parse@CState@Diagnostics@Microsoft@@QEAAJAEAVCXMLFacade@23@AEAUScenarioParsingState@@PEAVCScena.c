/*
 * XREFs of ?Parse@CState@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x18007E678
 * Callers:
 *     ?Parse@CScenarioStateModel@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18006B024 (-Parse@CScenarioStateModel@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?push_back@?$vector@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@2@@Z @ 0x180017C10 (-push_back@-$vector@V-$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ??$_Resetp@VCTransition@Diagnostics@Microsoft@@@?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@AEAAXPEAVCTransition@Diagnostics@Microsoft@@@Z @ 0x18001A030 (--$_Resetp@VCTransition@Diagnostics@Microsoft@@@-$shared_ptr@VCTransition@Diagnostics@Microsoft@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180027C24 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x18006F584 (-Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVC.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CState::Parse(
        Microsoft::Diagnostics::CState *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        __int64 **a3,
        struct Microsoft::Diagnostics::CScenarioStateModel *a4,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a5)
{
  struct Microsoft::Diagnostics::CScenarioStateModel *v5; // rsi
  unsigned int Element; // eax
  const wchar_t *v10; // rdx
  const wchar_t *v11; // rcx
  bool v12; // bl
  Microsoft::Diagnostics::CTransition *v13; // rax
  volatile signed __int32 *v14; // rdi
  Microsoft::Diagnostics::CTransition *v15; // rcx
  int v16; // eax
  unsigned int v17; // esi
  __int64 v18; // rdi
  unsigned int v19; // ebx
  Microsoft::Diagnostics::CTransition *v21[2]; // [rsp+30h] [rbp-81h] BYREF
  __int128 v22; // [rsp+40h] [rbp-71h] BYREF
  __int64 v23; // [rsp+50h] [rbp-61h]
  struct Microsoft::Diagnostics::CScenarioStateModel *v24; // [rsp+58h] [rbp-59h]
  int v25; // [rsp+60h] [rbp-51h] BYREF
  __int64 v26; // [rsp+68h] [rbp-49h]
  wchar_t *String2[3]; // [rsp+70h] [rbp-41h] BYREF
  unsigned __int64 v28; // [rsp+88h] [rbp-29h]
  wchar_t *String1[3]; // [rsp+90h] [rbp-21h] BYREF
  unsigned __int64 v30; // [rsp+A8h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+57h]

  v26 = -2LL;
  v5 = a4;
  v24 = a4;
  Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
  while ( 1 )
  {
    v19 = Element;
    if ( Element )
    {
      if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
        return 0LL;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x76,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\state.cpp",
        (const char *)Element);
      return v19;
    }
    v28 = 7LL;
    String2[2] = 0LL;
    LOWORD(String2[0]) = 0;
    Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
    v30 = 7LL;
    String1[2] = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, (char *)L"transition", 0xAuLL);
    v10 = (const wchar_t *)String2;
    if ( v28 >= 8 )
      v10 = String2[0];
    v11 = (const wchar_t *)String1;
    if ( v30 >= 8 )
      v11 = String1[0];
    v12 = _wcsicmp(v11, v10) == 0;
    if ( v30 >= 8 )
      operator delete(String1[0]);
    if ( !v12 )
      break;
    v22 = 0LL;
    v13 = (Microsoft::Diagnostics::CTransition *)operator new(0x60uLL);
    v21[0] = v13;
    if ( v13 )
    {
      *(_QWORD *)v13 = 0LL;
      *((_QWORD *)v13 + 1) = 0LL;
      *((_QWORD *)v13 + 5) = 7LL;
      *((_QWORD *)v13 + 4) = 0LL;
      *((_WORD *)v13 + 8) = 0;
      *((_QWORD *)v13 + 7) = 0LL;
      *((_QWORD *)v13 + 8) = 0LL;
      *((_QWORD *)v13 + 9) = 0LL;
      *((_QWORD *)v13 + 10) = 0LL;
      *((_QWORD *)v13 + 11) = 0LL;
    }
    else
    {
      v13 = 0LL;
    }
    *(_OWORD *)v21 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CTransition>::_Resetp<Microsoft::Diagnostics::CTransition>(v21, v13);
    v14 = (volatile signed __int32 *)v21[1];
    v21[1] = 0LL;
    *((_QWORD *)&v22 + 1) = v14;
    v15 = v21[0];
    v21[0] = 0LL;
    *(_QWORD *)&v22 = v15;
    v16 = Microsoft::Diagnostics::CTransition::Parse(v15, a2, a3, v5, a5);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x66,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\state.cpp",
        (const char *)(unsigned int)v16);
      if ( v14 )
      {
        if ( _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
          if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
        }
      }
      goto LABEL_29;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CTransition>>::push_back((_QWORD *)this + 1, (__int64 *)&v22);
    if ( *((_QWORD *)&v22 + 1) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v22 + 1) + 8LL), 0xFFFFFFFF) == 1 )
      {
        v18 = *((_QWORD *)&v22 + 1);
        (***((void (__fastcall ****)(_QWORD))&v22 + 1))(*((_QWORD *)&v22 + 1));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 12), 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v22 + 1) + 8LL))(*((_QWORD *)&v22 + 1));
      }
    }
    if ( v28 >= 8 )
      operator delete(String2[0]);
    Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
    v5 = v24;
  }
  if ( a5 )
  {
    v23 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v25);
    Microsoft::Diagnostics::CParsingErrorInfo::LogError(a5, 1600LL, v23, 4000LL);
  }
  v17 = wil::details::in1diag3::Return_Win32(
          retaddr,
          113LL,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\state.cpp",
          (const char *)0x64A);
LABEL_29:
  if ( v28 >= 8 )
    operator delete(String2[0]);
  return v17;
}
