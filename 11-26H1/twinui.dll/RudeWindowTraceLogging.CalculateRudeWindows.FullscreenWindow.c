/*
 * XREFs of ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 *     memset_0
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        HWND a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // r8
  const GUID *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  void (*v14)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+4Ch] [rbp-B4h] BYREF
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  HWND v23; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  __int128 v25; // [rsp+78h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  void *v27; // [rsp+A0h] [rbp-60h]
  int v28; // [rsp+A8h] [rbp-58h]
  int v29; // [rsp+ACh] [rbp-54h]
  HWND *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  __int16 *v32; // [rsp+C0h] [rbp-40h]
  int v33; // [rsp+C8h] [rbp-38h]
  int v34; // [rsp+CCh] [rbp-34h]
  __int16 *v35; // [rsp+D0h] [rbp-30h]
  int v36; // [rsp+D8h] [rbp-28h]
  int v37; // [rsp+DCh] [rbp-24h]
  int *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  int *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  int *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  int *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  int *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  BOOL *p_fPending; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+138h] [rbp+38h]
  __int64 *v50; // [rsp+140h] [rbp+40h]
  __int64 v51; // [rsp+148h] [rbp+48h]
  __int16 v52; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v53[526]; // [rsp+152h] [rbp+52h] BYREF
  __int16 v54; // [rsp+360h] [rbp+260h] BYREF
  _BYTE v55[526]; // [rsp+362h] [rbp+262h] BYREF

  v54 = 0;
  memset_0(v55, 0, 0x206uLL);
  (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, __int16 *, __int64))(*(_QWORD *)a2 + 120LL))(
    a2,
    a3,
    &v54,
    260LL);
  v52 = 0;
  memset_0(v53, 0, 0x206uLL);
  (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, __int16 *, __int64))(*(_QWORD *)a2 + 128LL))(
    a2,
    a3,
    &v52,
    260LL);
  v6 = *(_QWORD *)a2;
  v25 = 0LL;
  (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, __int128 *))(v6 + 96))(a2, a3, &v25);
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
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804DEF20, qword_1804DEF38, v14);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804DEF20);
  }
  v7 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    fPending = HIDWORD(v25);
    v17 = DWORD2(v25);
    v18 = DWORD1(v25);
    v19 = v25;
    v8 = *(_QWORD *)a2;
    v22 = 0x1000000LL;
    v20 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(v8 + 160))(a2, a3);
    v9 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 152LL))(a2, a3);
    v10 = *((_QWORD *)this + 34);
    v21 = v9;
    v11 = (const GUID *)(v10 + 8);
    v23 = a3;
    v50 = &v22;
    v12 = -1LL;
    v51 = 8LL;
    p_fPending = &fPending;
    v46 = &v17;
    v44 = &v18;
    v42 = &v19;
    v40 = &v20;
    v38 = &v21;
    v13 = -1LL;
    v49 = 4LL;
    v47 = 4LL;
    v45 = 4LL;
    v43 = 4LL;
    v41 = 4LL;
    v39 = 4LL;
    do
    {
      ++v13;
    }
    while ( *(_WORD *)&v53[2 * v13 - 2] );
    v37 = 0;
    v36 = 2 * v13 + 2;
    v35 = &v52;
    do
    {
      ++v12;
    }
    while ( *(_WORD *)&v55[2 * v12 - 2] );
    v34 = 0;
    v32 = &v54;
    v31 = 8LL;
    v33 = 2 * v12 + 2;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v30 = &v23;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v7 + 8);
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v27 = &unk_180481EF7;
    UserData.Reserved = 2;
    v28 = 151;
    v29 = 1;
    LODWORD(Context) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v7 + 32), &EventDescriptor, v11, 0LL, 0xCu, &UserData);
  }
}
