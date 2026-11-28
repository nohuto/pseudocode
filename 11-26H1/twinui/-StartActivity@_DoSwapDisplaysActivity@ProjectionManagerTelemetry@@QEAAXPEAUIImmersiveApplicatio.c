/*
 * XREFs of ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z @ 0x1802C97AC
 * Callers:
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x1802CB9D8 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800145F8 (-EnsureWatchingCurrentThread@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflecto.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800158B0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@ProjectionManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18002886C (-Provider@ProjectionManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1800E7444 (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800EF810 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity(
        ProjectionManagerTelemetry::_DoSwapDisplaysActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v14; // r8
  const GUID *v15; // rcx
  unsigned int v16; // [rsp+38h] [rbp-99h] BYREF
  unsigned int v17; // [rsp+3Ch] [rbp-95h] BYREF
  __int64 v18; // [rsp+40h] [rbp-91h] BYREF
  struct IImmersiveMonitor *v19; // [rsp+48h] [rbp-89h] BYREF
  struct IImmersiveApplication *v20; // [rsp+50h] [rbp-81h] BYREF
  struct IImmersiveApplication *v21; // [rsp+58h] [rbp-79h] BYREF
  __int64 v22; // [rsp+60h] [rbp-71h] BYREF
  _BYTE v23[32]; // [rsp+68h] [rbp-69h] BYREF
  __int64 *v24; // [rsp+88h] [rbp-49h]
  __int64 v25; // [rsp+90h] [rbp-41h]
  __int64 *v26; // [rsp+98h] [rbp-39h]
  __int64 v27; // [rsp+A0h] [rbp-31h]
  struct IImmersiveApplication **v28; // [rsp+A8h] [rbp-29h]
  __int64 v29; // [rsp+B0h] [rbp-21h]
  struct IImmersiveApplication **v30; // [rsp+B8h] [rbp-19h]
  __int64 v31; // [rsp+C0h] [rbp-11h]
  struct IImmersiveMonitor **v32; // [rsp+C8h] [rbp-9h]
  __int64 v33; // [rsp+D0h] [rbp-1h]
  unsigned int *v34; // [rsp+D8h] [rbp+7h]
  __int64 v35; // [rsp+E0h] [rbp+Fh]
  unsigned int *v36; // [rsp+E8h] [rbp+17h]
  __int64 v37; // [rsp+F0h] [rbp+1Fh]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v11 = ProjectionManagerLogging::Provider(v10);
  v12 = (__int64)v11;
  if ( *(_DWORD *)v11 > 5u && tlgKeywordOn((__int64)v11, 0x200000000000LL) )
  {
    v16 = a6;
    v17 = a5;
    v19 = a4;
    v20 = a3;
    v21 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v14 = *((_QWORD *)this + 34);
    LODWORD(v18) = CurrentThreadId;
    v22 = 0LL;
    if ( !*(_BYTE *)(v14 + 4) || _tlgGuidIsZero((const struct _GUID *)(v14 + 24)) )
      v15 = 0LL;
    v37 = 4LL;
    v36 = &v16;
    v35 = 4LL;
    v34 = &v17;
    v33 = 8LL;
    v32 = &v19;
    v31 = 8LL;
    v30 = &v20;
    v29 = 8LL;
    v28 = &v21;
    v26 = &v18;
    v24 = &v22;
    v27 = 4LL;
    v25 = 8LL;
    tlgWriteTransfer_EventWriteTransfer(
      v12,
      byte_18047F740,
      (const GUID *)(v14 + 8),
      v15,
      9u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  }
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
