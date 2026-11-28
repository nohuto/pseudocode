/*
 * XREFs of ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z @ 0x1802C940C
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x1802C8070 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@3355@Z @ 0x1800076C4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U1@U1@U3@U3@@-$_tlgW.c)
 *     ?Provider@ProjectionManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18002886C (-Provider@ProjectionManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1800E7444 (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800EF810 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     ?GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z @ 0x1802C887C (-GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z.c)
 */

void __fastcall ProjectionManagerTelemetry::DoProjectionTaskActivity::StartActivity(
        ProjectionManagerTelemetry::DoProjectionTaskActivity *this,
        int a2,
        HWND a3,
        HWND a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v14; // r8
  __int64 v15; // rcx
  const WCHAR *v16; // [rsp+68h] [rbp+7h] BYREF
  const WCHAR *v17; // [rsp+70h] [rbp+Fh] BYREF
  HWND v18; // [rsp+78h] [rbp+17h] BYREF
  HWND v19; // [rsp+80h] [rbp+1Fh] BYREF
  const WCHAR *TaskName; // [rsp+88h] [rbp+27h] BYREF
  __int64 v21; // [rsp+90h] [rbp+2Fh] BYREF
  DWORD v22; // [rsp+B8h] [rbp+57h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v11 = ProjectionManagerLogging::Provider(v10);
  v12 = (__int64)v11;
  if ( *(_DWORD *)v11 > 5u && tlgKeywordOn((__int64)v11, 0x200000000000LL) )
  {
    v16 = (const WCHAR *)a6;
    v17 = (const WCHAR *)a5;
    v18 = a4;
    v19 = a3;
    TaskName = (const WCHAR *)ProjectionManagerTelemetry::GetTaskName(a2);
    CurrentThreadId = GetCurrentThreadId();
    v14 = *((_QWORD *)this + 34);
    v22 = CurrentThreadId;
    v21 = 0LL;
    if ( !*(_BYTE *)(v14 + 4) || _tlgGuidIsZero((const struct _GUID *)(v14 + 24)) )
      v15 = 0LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v12,
      (__int64)&unk_18047F8AD,
      v14 + 8,
      v15,
      (__int64)&v21,
      (__int64)&v22,
      &TaskName,
      (__int64)&v19,
      (__int64)&v18,
      &v17,
      &v16);
  }
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
