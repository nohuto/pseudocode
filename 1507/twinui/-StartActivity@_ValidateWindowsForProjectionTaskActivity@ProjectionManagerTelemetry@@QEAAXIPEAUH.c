/*
 * XREFs of ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0@Z @ 0x18044670C
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x18044A1D4 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B850 (-EnsureWatchingCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006B9F4 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z @ 0x1804459AC (-GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z.c)
 */

void __fastcall ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::StartActivity(
        ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity *this,
        int a2,
        HWND a3,
        HWND a4)
{
  __int64 v8; // rax
  const struct _TlgProvider_t *v9; // rdi
  const unsigned __int16 *TaskName; // rax
  const GUID *v11; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-59h] BYREF
  HWND v13; // [rsp+38h] [rbp-51h] BYREF
  HWND v14; // [rsp+40h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-39h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-19h]
  int v17; // [rsp+78h] [rbp-11h]
  int v18; // [rsp+7Ch] [rbp-Dh]
  _BYTE v19[16]; // [rsp+80h] [rbp-9h] BYREF
  HWND *v20; // [rsp+90h] [rbp+7h]
  int v21; // [rsp+98h] [rbp+Fh]
  int v22; // [rsp+9Ch] [rbp+13h]
  HWND *v23; // [rsp+A0h] [rbp+17h]
  int v24; // [rsp+A8h] [rbp+1Fh]
  int v25; // [rsp+ACh] [rbp+23h]

  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)this);
  v8 = *((_QWORD *)this + 6);
  v9 = *(const struct _TlgProvider_t **)(v8 + 40);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 40), 0x200000000000uLL) )
  {
    v18 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v17 = 4;
    TaskName = ProjectionManagerTelemetry::GetTaskName(a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, (LPCWSTR)TaskName);
    v22 = 0;
    v25 = 0;
    v20 = &v13;
    v23 = &v14;
    v13 = a3;
    v21 = 8;
    v14 = a4;
    v24 = 8;
    v11 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v9, &unk_18062741B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v11, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<1,35184372088832,5>::EnsureWatchingCurrentThread((__int64)this);
}
