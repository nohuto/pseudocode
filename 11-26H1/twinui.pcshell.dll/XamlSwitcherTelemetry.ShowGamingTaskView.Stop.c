/*
 * XREFs of ?Stop@ShowGamingTaskView@XamlSwitcherTelemetry@@QEAAX_N@Z
 * Callers:
 *     ?DisplayGamingTaskView@XamlGamingTaskViewHost@@AEAAXXZ
 *     ?Show@XamlGamingTaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 *     _lambda_8c562f32824c251e03566de3765b446c_::operator()
 *     wil::details::ScopeExitFn__lambda_60b4516e6fb702c7d63e14e8f6549bce___::_ScopeExitFn__lambda_60b4516e6fb702c7d63e14e8f6549bce___
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564454@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@XamlSwitcherLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 */

void __fastcall XamlSwitcherTelemetry::ShowGamingTaskView::Stop(
        XamlSwitcherTelemetry::ShowGamingTaskView *this,
        unsigned __int8 a2)
{
  __int64 v2; // rdi
  int v4; // esi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // r9
  const wchar_t *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v14; // r8
  int v15; // [rsp+C0h] [rbp-80h] BYREF
  int v16; // [rsp+C4h] [rbp-7Ch] BYREF
  int v17; // [rsp+C8h] [rbp-78h] BYREF
  int v18; // [rsp+CCh] [rbp-74h] BYREF
  int v19; // [rsp+D0h] [rbp-70h] BYREF
  int v20; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v21; // [rsp+D8h] [rbp-68h] BYREF
  const wchar_t *v22; // [rsp+E0h] [rbp-60h] BYREF
  const WCHAR *v23; // [rsp+E8h] [rbp-58h] BYREF
  const wchar_t *v24; // [rsp+F0h] [rbp-50h] BYREF
  const WCHAR *v25; // [rsp+F8h] [rbp-48h] BYREF
  const wchar_t *v26; // [rsp+100h] [rbp-40h] BYREF
  const wchar_t *v27; // [rsp+108h] [rbp-38h] BYREF
  const WCHAR *v28; // [rsp+110h] [rbp-30h] BYREF
  const wchar_t *v29; // [rsp+118h] [rbp-28h] BYREF
  const wchar_t *v30; // [rsp+120h] [rbp-20h] BYREF
  __int64 v31[3]; // [rsp+128h] [rbp-18h] BYREF
  int v32; // [rsp+150h] [rbp+10h] BYREF
  DWORD v33; // [rsp+160h] [rbp+20h] BYREF
  int v34; // [rsp+168h] [rbp+28h] BYREF

  v2 = *((_QWORD *)this + 34);
  v4 = a2;
  v5 = *(_DWORD *)(v2 + 72);
  if ( v5 < 0 && (v6 = (int *)(v2 + 80), v5 == v6[2]) && v6 )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = XamlSwitcherLogging::Provider(v7);
    if ( *(_DWORD *)v8 > 5u )
    {
      v9 = (const wchar_t *)*((_QWORD *)v6 + 6);
      v24 = (const wchar_t *)*((_QWORD *)v6 + 14);
      v15 = v6[26];
      v10 = *((_QWORD *)this + 34);
      v25 = (const WCHAR *)*((_QWORD *)v6 + 12);
      v26 = (const wchar_t *)*((_QWORD *)v6 + 11);
      v16 = v6[20];
      v27 = (const wchar_t *)*((_QWORD *)v6 + 9);
      v17 = v6[8];
      v28 = (const WCHAR *)*((_QWORD *)v6 + 3);
      v18 = *v6;
      v29 = (const wchar_t *)*((_QWORD *)v6 + 16);
      v19 = v6[16];
      v30 = (const wchar_t *)*((_QWORD *)v6 + 7);
      v20 = v6[2];
      v22 = v9;
      v33 = v6[17];
      v34 = v6[4];
      v23 = (const WCHAR *)*((_QWORD *)v6 + 15);
      v32 = v4;
      v31[0] = 0x1000000LL;
      v21 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)v8,
        byte_18088169D,
        (const GUID *)(v10 + 8),
        (__int64)v8,
        (__int64)&v21,
        (__int64)v31,
        (__int64)&v20,
        &v30,
        (__int64)&v19,
        &v29,
        (__int64)&v18,
        &v28,
        (__int64)&v17,
        &v27,
        (__int64)&v16,
        &v26,
        &v25,
        (__int64)&v15,
        &v24,
        &v23,
        (__int64)&v34,
        (__int64)&v33,
        &v22,
        (__int64)&v32);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v12 = XamlSwitcherLogging::Provider(v11);
    if ( *(_DWORD *)v12 > 5u )
    {
      v32 = v4;
      CurrentThreadId = GetCurrentThreadId();
      v14 = *((_QWORD *)this + 34);
      v33 = CurrentThreadId;
      v34 = *(_DWORD *)(v14 + 72);
      v21 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v12,
        byte_180881639,
        (const GUID *)(v14 + 8),
        0LL,
        (__int64)&v21,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v32);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
