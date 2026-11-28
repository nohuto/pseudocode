/*
 * XREFs of ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x180446304
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180447E20 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B850 (-EnsureWatchingCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006B9F4 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
        ProjectionManagerTelemetry::_DoStartProjectingActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        LPCWSTR pwsz,
        char a6,
        char a7)
{
  __int64 v11; // rax
  const struct _TlgProvider_t *v12; // rdi
  int v13; // r10d
  const GUID *v14; // rax
  __int64 v15; // r11
  DWORD CurrentThreadId; // [rsp+30h] [rbp-A1h] BYREF
  struct IImmersiveApplication *v17; // [rsp+38h] [rbp-99h] BYREF
  struct IImmersiveMonitor *v18; // [rsp+40h] [rbp-91h] BYREF
  struct IImmersiveApplication *v19; // [rsp+48h] [rbp-89h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-81h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-61h]
  int v22; // [rsp+78h] [rbp-59h]
  int v23; // [rsp+7Ch] [rbp-55h]
  struct IImmersiveApplication **v24; // [rsp+80h] [rbp-51h]
  int v25; // [rsp+88h] [rbp-49h]
  int v26; // [rsp+8Ch] [rbp-45h]
  struct IImmersiveApplication **v27; // [rsp+90h] [rbp-41h]
  int v28; // [rsp+98h] [rbp-39h]
  int v29; // [rsp+9Ch] [rbp-35h]
  struct IImmersiveMonitor **v30; // [rsp+A0h] [rbp-31h]
  int v31; // [rsp+A8h] [rbp-29h]
  int v32; // [rsp+ACh] [rbp-25h]
  _BYTE v33[16]; // [rsp+B0h] [rbp-21h] BYREF
  char *v34; // [rsp+C0h] [rbp-11h]
  int v35; // [rsp+C8h] [rbp-9h]
  int v36; // [rsp+CCh] [rbp-5h]
  char *v37; // [rsp+D0h] [rbp-1h]
  int v38; // [rsp+D8h] [rbp+7h]
  int v39; // [rsp+DCh] [rbp+Bh]

  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)this);
  v11 = *((_QWORD *)this + 6);
  v12 = *(const struct _TlgProvider_t **)(v11 + 40);
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v11 + 40), 0x200000000000uLL) )
  {
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v32 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v22 = 4;
    v24 = &v19;
    v27 = &v17;
    v30 = &v18;
    v19 = a2;
    v25 = 8;
    v17 = a3;
    v28 = 8;
    v18 = a4;
    v31 = 8;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, pwsz);
    v36 = 0;
    v39 = 0;
    v37 = &a7;
    v34 = &a6;
    v35 = v13;
    v38 = v13;
    v14 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v12, &unk_180627385, (LPCGUID)(v15 + *((_QWORD *)this + 6)), v14, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<1,35184372088832,5>::EnsureWatchingCurrentThread((__int64)this);
}
