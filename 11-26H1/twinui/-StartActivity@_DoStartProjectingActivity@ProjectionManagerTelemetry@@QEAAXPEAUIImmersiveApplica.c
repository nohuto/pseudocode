/*
 * XREFs of ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x1802C9674
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1802CAFB0 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapSz@G@@44@Z @ 0x180007418 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapSz@G@@U2@U2@@-$_t.c)
 *     ?Provider@ProjectionManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18002886C (-Provider@ProjectionManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1800E7444 (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800EF810 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
        ProjectionManagerTelemetry::_DoStartProjectingActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        unsigned int a7)
{
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned int v17; // [rsp+68h] [rbp-1h] BYREF
  DWORD v18; // [rsp+6Ch] [rbp+3h] BYREF
  const WCHAR *v19; // [rsp+70h] [rbp+7h] BYREF
  struct IImmersiveMonitor *v20; // [rsp+78h] [rbp+Fh] BYREF
  struct IImmersiveApplication *v21; // [rsp+80h] [rbp+17h] BYREF
  struct IImmersiveApplication *v22; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v23; // [rsp+90h] [rbp+27h] BYREF
  unsigned int v24; // [rsp+B8h] [rbp+4Fh] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v12 = ProjectionManagerLogging::Provider(v11);
  v13 = (__int64)v12;
  if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x200000000000LL) )
  {
    v17 = a6;
    v19 = (const WCHAR *)a5;
    v24 = a7;
    v20 = a4;
    v21 = a3;
    v22 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v15 = *((_QWORD *)this + 34);
    v18 = CurrentThreadId;
    v23 = 0LL;
    if ( !*(_BYTE *)(v15 + 4) || _tlgGuidIsZero((const struct _GUID *)(v15 + 24)) )
      v16 = 0LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      (__int64)&unk_18047F5AE,
      v15 + 8,
      v16,
      (__int64)&v23,
      (__int64)&v18,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      &v19,
      (__int64)&v17,
      (__int64)&v24);
  }
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
