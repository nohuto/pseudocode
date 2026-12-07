/*
 * XREFs of ?BeginStartTelemetryTimeout@XamlLauncherState@@AEAAXXZ
 * Callers:
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callees:
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z
 *     ?IsEnabled@StartWindowTelemetry@@SA_NE_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?StartTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ
 *     _lambda_39951fb2515cc10bdde2c8c733e18ef6_::operator_void_(__cdecl_)(_TP_CALLBACK_INSTANCE___void____TP_TIMER__)
 *     _lambda_3b40e481a0b80179d2051fe88bf0979c_::operator_void_(__cdecl_)(_TP_CALLBACK_INSTANCE___void____TP_TIMER__)
 *     _lambda_a26e4f1e406474b1c9a14887f9318a60_::operator_void_(__cdecl_)(_TP_CALLBACK_INSTANCE___void____TP_TIMER__)
 *     _lambda_b9de520d694b96ba5e6cf3bb7645ce14_::operator_void_(__cdecl_)(_TP_CALLBACK_INSTANCE___void____TP_TIMER__)
 */

void __fastcall XamlLauncherState::BeginStartTelemetryTimeout(_TP_TIMER **this)
{
  _TP_TIMER **v2; // rbx
  __int64 (__fastcall *v3)(); // rax
  _TP_TIMER *v4; // rax
  const char *v5; // r9
  _TP_TIMER *v6; // rcx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(); // rax
  PTP_TIMER v9; // rax
  const char *v10; // r9
  _TP_TIMER *v11; // rbp
  _TP_TIMER *v12; // rsi
  DWORD v13; // ebx
  _TP_TIMER *v14; // rcx
  void (__cdecl *v15)(PTP_CALLBACK_INSTANCE, PVOID, PTP_TIMER); // rax
  PTP_TIMER v16; // rax
  const char *v17; // r9
  _TP_TIMER *v18; // rbp
  _TP_TIMER *v19; // rsi
  _TP_TIMER *v20; // rcx
  void (__cdecl *v21)(PTP_CALLBACK_INSTANCE, PVOID, PTP_TIMER); // rax
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v23; // r9
  _TP_TIMER *v24; // rbp
  _TP_TIMER *v25; // rsi
  _TP_TIMER *v26; // rcx
  DWORD v27; // ebx
  DWORD LastError; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( !this[129] )
  {
    v21 = (void (__cdecl *)(PTP_CALLBACK_INSTANCE, PVOID, PTP_TIMER))lambda_3b40e481a0b80179d2051fe88bf0979c_::operator_void____cdecl____TP_CALLBACK_INSTANCE___void____TP_TIMER___();
    ThreadpoolTimer = CreateThreadpoolTimer(v21, this, 0LL);
    v24 = this[129];
    v25 = ThreadpoolTimer;
    if ( v24 )
    {
      LastError = GetLastError();
      wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v24);
      SetLastError(LastError);
    }
    this[129] = v25;
    if ( !v25 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1626LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        v23);
    }
    v26 = this[129];
    if ( v26 )
    {
      pftDueTime = (_FILETIME)-20000000LL;
      SetThreadpoolTimer(v26, &pftDueTime, 0, 0x3E8u);
    }
  }
  v2 = this + 130;
  if ( !this[130] )
  {
    v3 = lambda_a26e4f1e406474b1c9a14887f9318a60_::operator_void____cdecl____TP_CALLBACK_INSTANCE___void____TP_TIMER___();
    v4 = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)v3, this, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      this + 130,
      v4);
    if ( !*v2 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1656LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        v5);
    }
    v6 = *v2;
    if ( *v2 )
    {
      pftDueTime = (_FILETIME)(-10000000LL * *((unsigned int *)this + 17));
      SetThreadpoolTimer(v6, &pftDueTime, 0, 0x3E8u);
      if ( StartWindowTelemetry::IsEnabled(v7) )
      {
        XamlLauncherState::StartTrackingCpuUsageOfCriticalProcesses((XamlLauncherState *)this);
      }
    }
  }
  if ( !this[131] )
  {
    v15 = (void (__cdecl *)(PTP_CALLBACK_INSTANCE, PVOID, PTP_TIMER))lambda_b9de520d694b96ba5e6cf3bb7645ce14_::operator_void____cdecl____TP_CALLBACK_INSTANCE___void____TP_TIMER___();
    v16 = CreateThreadpoolTimer(v15, this, 0LL);
    v18 = this[131];
    v19 = v16;
    if ( v18 )
    {
      v27 = GetLastError();
      wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v18);
      SetLastError(v27);
    }
    this[131] = v19;
    if ( !v19 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1683LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        v17);
    }
    v20 = this[131];
    if ( v20 )
    {
      pftDueTime = (_FILETIME)-100000000LL;
      SetThreadpoolTimer(v20, &pftDueTime, 0, 0x3E8u);
    }
  }
  if ( !this[132] )
  {
    v8 = lambda_39951fb2515cc10bdde2c8c733e18ef6_::operator_void____cdecl____TP_CALLBACK_INSTANCE___void____TP_TIMER___();
    v9 = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)v8, this, 0LL);
    v11 = this[132];
    v12 = v9;
    if ( v11 )
    {
      v13 = GetLastError();
      wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v11);
      SetLastError(v13);
    }
    this[132] = v12;
    if ( !v12 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1722LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        v10);
    }
    v14 = this[132];
    if ( v14 )
    {
      pftDueTime = (_FILETIME)-300000000LL;
      SetThreadpoolTimer(v14, &pftDueTime, 0, 0x3E8u);
    }
  }
}
