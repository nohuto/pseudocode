/*
 * XREFs of ?EarlyReturn@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXXZ @ 0x18002B2B4
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x1800291F0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180029BC0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x18004E4F4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     atexit @ 0x180106418 (atexit.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::EarlyReturn(
        RudeWindowTraceLogging::CalculateRudeWindows *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+30h] [rbp-9h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp+7h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp+17h] BYREF
  int v9; // [rsp+58h] [rbp+1Fh]
  int v10; // [rsp+5Ch] [rbp+23h]
  void *v11; // [rsp+60h] [rbp+27h]
  int v12; // [rsp+68h] [rbp+2Fh]
  int v13; // [rsp+6Ch] [rbp+33h]
  LPVOID *p_Context; // [rsp+70h] [rbp+37h]
  __int64 v15; // [rsp+78h] [rbp+3Fh]

  Context = 0LL;
  fPending = 0;
  if ( __std_init_once_begin_initialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    qword_1804DEF28 = 0LL;
    Context = &qword_1804DEF20;
    qword_1804DEF20 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    byte_1804DEF30 = 0;
    dword_1804DEF34 = 0;
    qword_1804DEF38 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804DEF20, qword_1804DEF38, v4);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804DEF20);
  }
  v2 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v2 > 5u )
  {
    v3 = *((_QWORD *)this + 34);
    p_Context = &Context;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v2 + 8);
    Context = (LPVOID)0x1000000;
    v15 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v9 = *UserData;
    v11 = &unk_180482082;
    v10 = 2;
    v12 = 31;
    v13 = 1;
    fPending = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(
      *(_QWORD *)(v2 + 32),
      &EventDescriptor,
      (LPCGUID)(v3 + 8),
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
