/*
 * XREFs of ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z @ 0x18044607C
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x180445020 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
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

void __fastcall ProjectionManagerTelemetry::DoProjectionTaskActivity::StartActivity(
        ProjectionManagerTelemetry::DoProjectionTaskActivity *this,
        int a2,
        HWND a3,
        HWND a4,
        const WCHAR *pwsz,
        const WCHAR *a6)
{
  __int64 v10; // rax
  const struct _TlgProvider_t *v11; // rdi
  const unsigned __int16 *TaskName; // rax
  const GUID *v13; // rax
  __int64 cData; // r10
  DWORD CurrentThreadId; // [rsp+30h] [rbp-99h] BYREF
  HWND v16; // [rsp+38h] [rbp-91h] BYREF
  HWND v17; // [rsp+40h] [rbp-89h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-79h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-59h]
  __int64 v20; // [rsp+78h] [rbp-51h]
  _BYTE v21[16]; // [rsp+80h] [rbp-49h] BYREF
  HWND *v22; // [rsp+90h] [rbp-39h]
  __int64 v23; // [rsp+98h] [rbp-31h]
  HWND *v24; // [rsp+A0h] [rbp-29h]
  __int64 v25; // [rsp+A8h] [rbp-21h]
  _BYTE v26[16]; // [rsp+B0h] [rbp-19h] BYREF
  _BYTE v27[16]; // [rsp+C0h] [rbp-9h] BYREF

  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)this);
  v10 = *((_QWORD *)this + 6);
  v11 = *(const struct _TlgProvider_t **)(v10 + 40);
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 40), 0x200000000000uLL) )
  {
    v20 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    TaskName = ProjectionManagerTelemetry::GetTaskName(a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, (LPCWSTR)TaskName);
    v16 = a3;
    v22 = &v16;
    v17 = a4;
    v24 = &v17;
    v23 = 8LL;
    v25 = 8LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, a6);
    v13 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v11, &unk_180627486, (LPCGUID)(cData + *((_QWORD *)this + 6)), v13, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<1,35184372088832,5>::EnsureWatchingCurrentThread((__int64)this);
}
