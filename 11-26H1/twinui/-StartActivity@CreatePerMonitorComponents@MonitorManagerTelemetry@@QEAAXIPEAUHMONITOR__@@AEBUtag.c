/*
 * XREFs of ?StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAAXIPEAUHMONITOR__@@AEBUtagRECT@@_N@Z @ 0x180042CB8
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x1800D1F00 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@434444AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800014D8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U-$_tlgWrapperByVal.c)
 *     ?zInternalStart@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180043F8C (-zInternalStart@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Provider@MonitorManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180044238 (-Provider@MonitorManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1800E7444 (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 */

void __fastcall MonitorManagerTelemetry::CreatePerMonitorComponents::StartActivity(
        MonitorManagerTelemetry::CreatePerMonitorComponents *this,
        int a2,
        HMONITOR a3,
        const struct tagRECT *a4,
        bool a5)
{
  const struct _tlgProvider_t *v9; // rsi
  LONG bottom; // r8d
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  __int64 v13; // rcx
  LONG v14; // [rsp+78h] [rbp+Fh] BYREF
  LONG top; // [rsp+7Ch] [rbp+13h] BYREF
  LONG v16; // [rsp+80h] [rbp+17h] BYREF
  LONG left; // [rsp+84h] [rbp+1Bh] BYREF
  int v18; // [rsp+88h] [rbp+1Fh] BYREF
  DWORD v19; // [rsp+8Ch] [rbp+23h] BYREF
  HMONITOR v20; // [rsp+90h] [rbp+27h] BYREF
  __int64 v21; // [rsp+98h] [rbp+2Fh] BYREF
  bool v22; // [rsp+C8h] [rbp+5Fh] BYREF

  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v9 = MonitorManagerLogging::Provider();
  if ( *(_DWORD *)v9 > 5u )
  {
    bottom = a4->bottom;
    top = a4->top;
    v16 = top;
    left = a4->left;
    v22 = a5;
    v14 = bottom;
    v20 = a3;
    v18 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v12 = *((_QWORD *)this + 34);
    v19 = CurrentThreadId;
    v21 = 0LL;
    if ( !*(_BYTE *)(v12 + 4) || _tlgGuidIsZero((const struct _GUID *)(v12 + 24)) )
      v13 = 0LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      (__int64)v9,
      (__int64)&unk_18047AAA1,
      v12 + 8,
      v13,
      (__int64)&v21,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v20,
      (__int64)&left,
      (__int64)&v16,
      (__int64)&top,
      (__int64)&v14,
      (__int64)&v22);
  }
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
