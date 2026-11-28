/*
 * XREFs of ?Execute@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A5670
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x180013808 (-GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV-$shared_ptr@VCInFlightScenario@Diagnos.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18001D214 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@Z @ 0x1800807AC (-SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSnapTraceAction::Execute(
        Microsoft::Diagnostics::CSnapTraceAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  wil *v3; // rcx
  __int64 result; // rax
  __int64 appended; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  _FILETIME FileTimeAsULL; // rax
  __int64 v9; // rax
  LPCRITICAL_SECTION v10; // rdi
  HANDLE v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rdx
  int TraceSnapEvent; // eax
  char *v15; // rdx
  unsigned __int64 v16; // r8
  struct Microsoft::Diagnostics::CWideStringStream *v17; // rdx
  char *v18; // r9
  int v19; // eax
  unsigned int v20; // ebx
  int v21[4]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v22; // [rsp+30h] [rbp-88h]
  unsigned __int16 *v23[2]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v24; // [rsp+48h] [rbp-70h]
  unsigned __int64 v25; // [rsp+50h] [rbp-68h]
  __int64 v26; // [rsp+58h] [rbp-60h] BYREF
  void *Src[3]; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v28; // [rsp+78h] [rbp-40h]
  int v29; // [rsp+80h] [rbp-38h]
  __int16 v30; // [rsp+84h] [rbp-34h]
  __int64 v31; // [rsp+88h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v22 = -2LL;
  try
  {
    v26 = 128LL;
    v28 = 7LL;
    Src[2] = 0LL;
    LOWORD(Src[0]) = 0;
    std::wstring::assign(Src, (char *)&psz, 0LL);
    v29 = 0;
    v30 = 32;
    v31 = 0LL;
    if ( *((_BYTE *)this + 145) )
    {
      v6 = Microsoft::Diagnostics::CWideStringStream::operator<<(
             (__int64)&v26,
             (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\LocalTraceStore\\");
      v7 = Microsoft::Diagnostics::CWideStringStream::operator<<(v6, (char *)L"savedtrace_");
      FileTimeAsULL = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
      v9 = Microsoft::Diagnostics::CWideStringStream::operator<<(v7, *(_QWORD *)&FileTimeAsULL);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v9, (char *)L".etl");
    }
    else
    {
      if ( !*((_QWORD *)this + 4) )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x3B,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
          (const char *)0x8007010BLL);
        if ( v28 >= 8 )
          operator delete(Src[0]);
        return 2147942667LL;
      }
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v26, (_QWORD *)this + 2);
      Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"trace.etl");
    }
    v10 = lpCriticalSection;
    v11 = (HANDLE)*((_QWORD *)this + 17);
    EnterCriticalSection(lpCriticalSection);
    LOBYTE(v11) = v10[1].LockSemaphore == v11;
    LeaveCriticalSection(v10);
    if ( (_BYTE)v11 && *((_QWORD *)this + 6) )
    {
      *(_OWORD *)v21 = 0LL;
      v12 = *((_QWORD *)this + 7);
      v13 = *((_QWORD *)this + 6);
      if ( v12 )
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(v21, v13, v12);
      TraceSnapEvent = Microsoft::Diagnostics::Utils::GenerateTraceSnapEvent((Microsoft::Diagnostics::CInFlightScenario **)v21);
      if ( TraceSnapEvent < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x46,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
          (const char *)(unsigned int)TraceSnapEvent);
    }
    v15 = (char *)Src;
    if ( v28 >= 8 )
      v15 = (char *)Src[0];
    v25 = 7LL;
    v24 = 0LL;
    LOWORD(v23[0]) = 0;
    if ( *(_WORD *)v15 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( *(_WORD *)&v15[2 * v16] );
    }
    else
    {
      v16 = 0LL;
    }
    std::wstring::assign((void **)v23, v15, v16);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)v23);
    v18 = (char *)v23;
    if ( v25 >= 8 )
      v18 = (char *)v23[0];
    v19 = Microsoft::Diagnostics::CTraceManager::SnapAlternativeTrace(
            lpCriticalSection,
            v17,
            *((HANDLE *)this + 17),
            v18);
    v20 = v19;
    if ( v19 >= 0 )
    {
      if ( v25 >= 8 )
        operator delete(v23[0]);
      v25 = 7LL;
      v24 = 0LL;
      LOWORD(v23[0]) = 0;
      if ( v28 >= 8 )
        operator delete(Src[0]);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4E,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
        (const char *)(unsigned int)v19);
      if ( v25 >= 8 )
        operator delete(v23[0]);
      v25 = 7LL;
      v24 = 0LL;
      LOWORD(v23[0]) = 0;
      if ( v28 >= 8 )
        operator delete(Src[0]);
      result = v20;
    }
  }
  catch ( ... )
  {
    v21[0] = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
      (const char *)(unsigned int)v21[0]);
    return (unsigned int)v21[0];
  }
  return result;
}
