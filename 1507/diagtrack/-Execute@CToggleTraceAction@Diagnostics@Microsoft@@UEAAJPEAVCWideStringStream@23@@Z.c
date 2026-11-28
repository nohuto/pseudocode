/*
 * XREFs of ?Execute@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A7740
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x180013808 (-GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV-$shared_ptr@VCInFlightScenario@Diagnos.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180018C44 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x180080984 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CToggleTraceAction::Execute(
        Microsoft::Diagnostics::CToggleTraceAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  wil *v3; // rcx
  __int64 result; // rax
  LPCRITICAL_SECTION v5; // rdi
  HANDLE v6; // rbx
  struct Microsoft::Diagnostics::CWideStringStream *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  int TraceSnapEvent; // eax
  char *v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+50h] [rbp-38h]
  void *Src[3]; // [rsp+58h] [rbp-30h] BYREF
  unsigned __int64 v17; // [rsp+70h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v15 = -2LL;
  try
  {
    if ( *((_QWORD *)this + 4) )
    {
      std::operator+<unsigned short>(Src, (_QWORD *)this + 2, L"trace.etl");
      v5 = lpCriticalSection;
      v6 = (HANDLE)*((_QWORD *)this + 20);
      EnterCriticalSection(lpCriticalSection);
      LOBYTE(v6) = v5[1].LockSemaphore == v6;
      LeaveCriticalSection(v5);
      if ( (_BYTE)v6 && *((_QWORD *)this + 6) )
      {
        v14 = 0LL;
        v8 = *((_QWORD *)this + 7);
        v9 = *((_QWORD *)this + 6);
        if ( v8 )
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
        std::_Ptr_base<CHttpRequest>::_Reset0(&v14, v9, v8);
        TraceSnapEvent = Microsoft::Diagnostics::Utils::GenerateTraceSnapEvent((Microsoft::Diagnostics::CInFlightScenario **)&v14);
        if ( TraceSnapEvent < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x41,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
            (const char *)(unsigned int)TraceSnapEvent);
      }
      v11 = (char *)Src;
      if ( v17 >= 8 )
        v11 = (char *)Src[0];
      v12 = Microsoft::Diagnostics::CTraceManager::ToggleAlternativeTrace(
              lpCriticalSection,
              v7,
              (const struct _GUID *)((char *)this + 136),
              *((HANDLE *)this + 20),
              *((_DWORD *)this + 38),
              *((_DWORD *)this + 42),
              v11,
              *((_BYTE *)this + 173));
      v13 = v12;
      if ( v12 >= 0 )
      {
        if ( v17 >= 8 )
          operator delete(Src[0]);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x4B,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
          (const char *)(unsigned int)v12);
        if ( v17 >= 8 )
          operator delete(Src[0]);
        result = v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x38,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
        (const char *)0x8007010BLL);
      result = 2147942667LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v14) = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
      (const char *)(unsigned int)v14);
    return (unsigned int)v14;
  }
  return result;
}
