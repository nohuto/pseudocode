/*
 * XREFs of ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z @ 0x1804465C4
 * Callers:
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x180448A20 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B850 (-EnsureWatchingCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006B9F4 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity(
        ProjectionManagerTelemetry::_DoSwapDisplaysActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        char a5,
        char a6)
{
  __int64 v10; // rax
  const struct _TlgProvider_t *v11; // rdi
  const GUID *v12; // rax
  __int64 cData; // rdx
  DWORD CurrentThreadId; // [rsp+38h] [rbp-79h] BYREF
  struct IImmersiveApplication *v15; // [rsp+40h] [rbp-71h] BYREF
  struct IImmersiveMonitor *v16; // [rsp+48h] [rbp-69h] BYREF
  struct IImmersiveApplication *v17; // [rsp+50h] [rbp-61h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-59h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+78h] [rbp-39h]
  int v20; // [rsp+80h] [rbp-31h]
  int v21; // [rsp+84h] [rbp-2Dh]
  struct IImmersiveApplication **v22; // [rsp+88h] [rbp-29h]
  int v23; // [rsp+90h] [rbp-21h]
  int v24; // [rsp+94h] [rbp-1Dh]
  struct IImmersiveApplication **v25; // [rsp+98h] [rbp-19h]
  int v26; // [rsp+A0h] [rbp-11h]
  int v27; // [rsp+A4h] [rbp-Dh]
  struct IImmersiveMonitor **v28; // [rsp+A8h] [rbp-9h]
  int v29; // [rsp+B0h] [rbp-1h]
  int v30; // [rsp+B4h] [rbp+3h]
  char *v31; // [rsp+B8h] [rbp+7h]
  int v32; // [rsp+C0h] [rbp+Fh]
  int v33; // [rsp+C4h] [rbp+13h]
  char *v34; // [rsp+C8h] [rbp+17h]
  int v35; // [rsp+D0h] [rbp+1Fh]
  int v36; // [rsp+D4h] [rbp+23h]

  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)this);
  v10 = *((_QWORD *)this + 6);
  v11 = *(const struct _TlgProvider_t **)(v10 + 40);
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 40), 0x200000000000uLL) )
  {
    v21 = 0;
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v33 = 0;
    v36 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v22 = &v17;
    v25 = &v15;
    v28 = &v16;
    v31 = &a5;
    v34 = &a6;
    v20 = 4;
    v17 = a2;
    v23 = 8;
    v15 = a3;
    v26 = 8;
    v16 = a4;
    v29 = 8;
    v32 = 4;
    v35 = 4;
    v12 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v11, &unk_180627231, (LPCGUID)(cData + *((_QWORD *)this + 6)), v12, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<1,35184372088832,5>::EnsureWatchingCurrentThread((__int64)this);
}
