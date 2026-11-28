/*
 * XREFs of ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x18002B4EC
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180029BC0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0dea307c911___ @ 0x18002B894 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0dea307c911___.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x18004E4F4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     atexit @ 0x180106418 (atexit.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        const struct tagRECT *a3,
        char a4,
        HWND a5,
        HWND a6)
{
  __int64 v10; // rsi
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // r8
  const GUID *v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  void (*v17)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  char v18; // [rsp+30h] [rbp-D0h] BYREF
  BOOL fPending; // [rsp+34h] [rbp-CCh] BYREF
  LPVOID Context; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  LONG bottom; // [rsp+44h] [rbp-BCh] BYREF
  LONG right; // [rsp+48h] [rbp-B8h] BYREF
  LONG top; // [rsp+4Ch] [rbp-B4h] BYREF
  LONG left; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  HWND v27; // [rsp+60h] [rbp-A0h] BYREF
  HWND v28; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *UserData; // [rsp+80h] [rbp-80h] BYREF
  int v31; // [rsp+88h] [rbp-78h]
  int v32; // [rsp+8Ch] [rbp-74h]
  void *v33; // [rsp+90h] [rbp-70h]
  int v34; // [rsp+98h] [rbp-68h]
  int v35; // [rsp+9Ch] [rbp-64h]
  LONG *p_left; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  LONG *p_top; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  LONG *p_right; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  LONG *p_bottom; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  char *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  HWND *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  HWND *v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  __int16 *v50; // [rsp+110h] [rbp+10h]
  int v51; // [rsp+118h] [rbp+18h]
  int v52; // [rsp+11Ch] [rbp+1Ch]
  __int16 *v53; // [rsp+120h] [rbp+20h]
  int v54; // [rsp+128h] [rbp+28h]
  int v55; // [rsp+12Ch] [rbp+2Ch]
  int *v56; // [rsp+130h] [rbp+30h]
  __int64 v57; // [rsp+138h] [rbp+38h]
  BOOL *p_fPending; // [rsp+140h] [rbp+40h]
  __int64 v59; // [rsp+148h] [rbp+48h]
  __int64 *v60; // [rsp+150h] [rbp+50h]
  __int64 v61; // [rsp+158h] [rbp+58h]
  __int16 v62; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v63[526]; // [rsp+162h] [rbp+62h] BYREF
  __int16 v64; // [rsp+370h] [rbp+270h] BYREF
  _BYTE v65[526]; // [rsp+372h] [rbp+272h] BYREF

  v64 = 0;
  memset_0(v65, 0, 0x206uLL);
  v62 = 0;
  memset_0(v63, 0, 0x206uLL);
  if ( a6 )
  {
    (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, __int16 *, __int64))(*(_QWORD *)a2 + 120LL))(
      a2,
      a6,
      &v64,
      260LL);
    (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, __int16 *, __int64))(*(_QWORD *)a2 + 128LL))(
      a2,
      a6,
      &v62,
      260LL);
  }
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
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804DEF20, qword_1804DEF38, v17);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804DEF20);
  }
  v10 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v10 > 5u )
  {
    v11 = *(_QWORD *)a2;
    v26 = 0x1000000LL;
    fPending = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(v11 + 160))(a2, a6);
    v12 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 152LL))(a2, a6);
    v13 = *((_QWORD *)this + 34);
    v21 = v12;
    v14 = (const GUID *)(v13 + 8);
    v15 = -1LL;
    v28 = a5;
    bottom = a3->bottom;
    right = a3->right;
    top = a3->top;
    left = a3->left;
    v60 = &v26;
    p_fPending = &fPending;
    v56 = &v21;
    v16 = -1LL;
    v27 = a6;
    v18 = a4;
    v61 = 8LL;
    v59 = 4LL;
    v57 = 4LL;
    do
      ++v16;
    while ( *(_WORD *)&v63[2 * v16 - 2] );
    v55 = 0;
    v54 = 2 * v16 + 2;
    v53 = &v62;
    do
      ++v15;
    while ( *(_WORD *)&v65[2 * v15 - 2] );
    v52 = 0;
    v50 = &v64;
    v49 = 8LL;
    v51 = 2 * v15 + 2;
    v45 = 1LL;
    v48 = &v27;
    v47 = 8LL;
    v46 = &v28;
    v44 = &v18;
    p_bottom = &bottom;
    p_right = &right;
    p_top = &top;
    p_left = &left;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v10 + 8);
    v43 = 4LL;
    v41 = 4LL;
    v39 = 4LL;
    v37 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v31 = *UserData;
    v33 = &unk_180481F9A;
    v35 = 1;
    v32 = 2;
    v34 = 220;
    LODWORD(Context) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v10 + 32), &EventDescriptor, v14, 0LL, 0xEu, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
