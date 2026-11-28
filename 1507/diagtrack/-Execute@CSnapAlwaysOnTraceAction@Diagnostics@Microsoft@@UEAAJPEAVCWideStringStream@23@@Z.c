/*
 * XREFs of ?Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A5230
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x180013808 (-GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV-$shared_ptr@VCInFlightScenario@Diagnos.c)
 *     ?GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180040BC8 (-GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIScenarioDef@Diagn.c)
 *     ?SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z @ 0x18007FE38 (-SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSnapAlwaysOnTraceAction::Execute(
        Microsoft::Diagnostics::CSnapAlwaysOnTraceAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  wil *v4; // rcx
  __int64 result; // rax
  LPCRITICAL_SECTION v6; // r14
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rdx
  int TraceSnapEvent; // eax
  __int64 v11; // r9
  char *v12; // rsi
  _RTL_CRITICAL_SECTION *v13; // r14
  void *v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  _QWORD v17[2]; // [rsp+30h] [rbp-88h] BYREF
  __int128 v18; // [rsp+40h] [rbp-78h] BYREF
  struct _GUID v19; // [rsp+50h] [rbp-68h] BYREF
  __int64 v20; // [rsp+60h] [rbp-58h]
  unsigned __int16 *v21[2]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v22; // [rsp+78h] [rbp-40h]
  unsigned __int64 v23; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v20 = -2LL;
  try
  {
    Microsoft::Diagnostics::CScenarioManager::GetScenarioById(
      (__int64)qword_1801436D0,
      (__int64)v17,
      (__int64)this + 64);
    if ( v17[0] )
    {
      v6 = lpCriticalSection;
      v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v17[0] + 256LL))(v17[0]);
      EnterCriticalSection(v6);
      LOBYTE(v7) = v6[3].LockSemaphore == (HANDLE)v7;
      LeaveCriticalSection(v6);
      if ( (_BYTE)v7 && *((_QWORD *)this + 6) )
      {
        v18 = 0LL;
        v8 = *((_QWORD *)this + 7);
        v9 = *((_QWORD *)this + 6);
        if ( v8 )
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
        std::_Ptr_base<CHttpRequest>::_Reset0(&v18, v9, v8);
        TraceSnapEvent = Microsoft::Diagnostics::Utils::GenerateTraceSnapEvent((Microsoft::Diagnostics::CInFlightScenario **)&v18);
        if ( TraceSnapEvent < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x38,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snapalwaysontraceaction.cpp",
            (const char *)(unsigned int)TraceSnapEvent);
      }
      v11 = *((_QWORD *)this + 4);
      if ( v11 )
      {
        std::wstring::substr((void **)this + 2, (__int64)v21, 0LL, v11 - 1);
        v19 = *(struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + 48LL) + 32LL))(*(_QWORD *)(*((_QWORD *)this + 6) + 48LL));
        v12 = (char *)v21;
        if ( v23 >= 8 )
          v12 = (char *)v21[0];
        v13 = lpCriticalSection;
        v14 = (void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v17[0] + 256LL))(v17[0]);
        v15 = Microsoft::Diagnostics::CTraceManager::SnapAOT(v13, a2, v12, v14, &v19);
        v16 = v15;
        if ( v15 >= 0 )
        {
          if ( v23 >= 8 )
            operator delete(v21[0]);
          v23 = 7LL;
          v22 = 0LL;
          LOWORD(v21[0]) = 0;
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v17);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x3F,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snapalwaysontraceaction.cpp",
            (const char *)(unsigned int)v15);
          if ( v23 >= 8 )
            operator delete(v21[0]);
          v23 = 7LL;
          v22 = 0LL;
          LOWORD(v21[0]) = 0;
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v17);
          result = v16;
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x3B,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snapalwaysontraceaction.cpp",
          (const char *)0x8007010BLL);
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v17);
        result = 2147942667LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x33,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snapalwaysontraceaction.cpp",
        (const char *)0x87C51005LL);
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v17);
      result = 2277838853LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v18) = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snapalwaysontraceaction.cpp",
      (const char *)(unsigned int)v18);
    return (unsigned int)v18;
  }
  return result;
}
