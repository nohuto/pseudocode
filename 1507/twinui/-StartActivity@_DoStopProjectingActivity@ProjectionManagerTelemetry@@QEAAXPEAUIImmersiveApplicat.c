/*
 * XREFs of ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0K@Z @ 0x18044646C
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180448718 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B850 (-EnsureWatchingCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006B9F4 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoStopProjectingActivity::StartActivity(
        ProjectionManagerTelemetry::_DoStopProjectingActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        int a4)
{
  __int64 v8; // rax
  const struct _TlgProvider_t *v9; // rsi
  int v10; // ebx
  const WCHAR *v11; // rdx
  const GUID *v12; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-49h] BYREF
  struct IImmersiveApplication *v14; // [rsp+40h] [rbp-41h] BYREF
  struct IImmersiveApplication *v15; // [rsp+48h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-29h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+78h] [rbp-9h]
  int v18; // [rsp+80h] [rbp-1h]
  int v19; // [rsp+84h] [rbp+3h]
  struct IImmersiveApplication **v20; // [rsp+88h] [rbp+7h]
  int v21; // [rsp+90h] [rbp+Fh]
  int v22; // [rsp+94h] [rbp+13h]
  struct IImmersiveApplication **v23; // [rsp+98h] [rbp+17h]
  int v24; // [rsp+A0h] [rbp+1Fh]
  int v25; // [rsp+A4h] [rbp+23h]
  _BYTE v26[16]; // [rsp+A8h] [rbp+27h] BYREF

  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)this);
  v8 = *((_QWORD *)this + 6);
  v9 = *(const struct _TlgProvider_t **)(v8 + 40);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 40), 0x200000000000uLL) )
  {
    v19 = 0;
    v22 = 0;
    v25 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v20 = &v14;
    v23 = &v15;
    v18 = 4;
    v14 = a2;
    v21 = 8;
    v15 = a3;
    v24 = 8;
    if ( a4 )
    {
      v10 = a4 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
          v11 = (const WCHAR *)L"PresenterClosed";
        else
          v11 = L"Unknown";
      }
      else
      {
        v11 = (const WCHAR *)L"ProjectedViewClosed";
      }
    }
    else
    {
      v11 = L"AppCallingAPI";
    }
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v11);
    v12 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v9, &unk_1806272B1, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v12, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<1,35184372088832,5>::EnsureWatchingCurrentThread((__int64)this);
}
