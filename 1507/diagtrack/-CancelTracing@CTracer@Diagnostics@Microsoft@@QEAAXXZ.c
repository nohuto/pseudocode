/*
 * XREFs of ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084D20
 * Callers:
 *     ?CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FAE4 (-CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FC0C (-CancelAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800801A4 (-StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_G.c)
 *     ?StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GUID@@_K@Z @ 0x180080638 (-StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GU.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x180080984 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 *     ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081040 (-StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180082A04 (-CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180082B04 (-CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ThrottleAoT@CTraceManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180082B44 (-ThrottleAoT@CTraceManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??1CTracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084208 (--1CTracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180084354 (-StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??1?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@wil@@QEAA@XZ @ 0x18008508C (--1-$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18000F3D8 (-DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CTracer::CancelTracing(Microsoft::Diagnostics::CTracer *this)
{
  unsigned __int64 v2; // rsi
  int v3; // eax
  wil *v4; // rcx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // [rsp+40h] [rbp-88h] BYREF
  __int64 v14; // [rsp+48h] [rbp-80h] BYREF
  BSTR bstrString[2]; // [rsp+50h] [rbp-78h] BYREF
  void *v16[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v17; // [rsp+70h] [rbp-58h]
  unsigned __int64 v18; // [rsp+78h] [rbp-50h]
  void *v19[3]; // [rsp+80h] [rbp-48h] BYREF
  unsigned __int64 v20; // [rsp+98h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  bstrString[1] = (BSTR)-2LL;
  try
  {
    v13 = 0LL;
    v2 = -1LL;
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64))(**((_QWORD **)this + 5) + 120LL))(
           *((_QWORD *)this + 5),
           &v13,
           0xFFFFLL);
    if ( v3 == -984076288 )
    {
      v5 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    else
    {
      if ( v3 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          442LL,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v3);
      v14 = 0LL;
      v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
             *((_QWORD *)this + 5),
             &GUID_0b626b7d_c028_411a_84b2_1fe7ee6ef9a0,
             &v14);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          448LL,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v6);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 64LL))(v14, v13);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 5) + 88LL))(*((_QWORD *)this + 5), v13);
      v7 = *((_QWORD *)this + 7);
      AcquireSRWLockExclusive(&Microsoft::Diagnostics::CTracer::m_mutex);
      Microsoft::Diagnostics::CTracer::m_traceBufferBudgetBytesRemaining += v7;
      ReleaseSRWLockExclusive(&Microsoft::Diagnostics::CTracer::m_mutex);
      *((_QWORD *)this + 7) = 0LL;
      bstrString[0] = 0LL;
      v8 = (*(__int64 (__fastcall **)(_QWORD, BSTR *))(**((_QWORD **)this + 5) + 144LL))(
             *((_QWORD *)this + 5),
             bstrString);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          466LL,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v8);
      v20 = 7LL;
      v19[2] = 0LL;
      LOWORD(v19[0]) = 0;
      std::wstring::assign(v19, (char *)L"WPR_initiated_DiagTrack*.etl*", aWprInitiatedDi[0] != 0 ? 0x1D : 0);
      v18 = 7LL;
      v17 = 0LL;
      LOWORD(v16[0]) = 0;
      if ( *bstrString[0] )
      {
        do
          ++v2;
        while ( bstrString[0][v2] );
      }
      else
      {
        v2 = 0LL;
      }
      std::wstring::assign(v16, (char *)bstrString[0], v2);
      v9 = Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(v16, (__int64)v19);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1D3,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v9);
      if ( v18 >= 8 )
        operator delete(v16[0]);
      v18 = 7LL;
      v17 = 0LL;
      LOWORD(v16[0]) = 0;
      if ( v20 >= 8 )
        operator delete(v19[0]);
      SysFreeString(bstrString[0]);
      v10 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v11 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  catch ( ... )
  {
    v12 = wil::ResultFromCaughtException(v4);
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (__int64)&GUID_NULL,
      (__int64)&GUID_NULL,
      0x27u,
      0x5DCu,
      v12,
      3u,
      L"CTracer::CancelTracing() failed");
    wil::details::in1diag3::Log_Hr(
      retaddr,
      482LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
      (const char *)v12);
  }
}
