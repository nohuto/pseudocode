/*
 * XREFs of ?Stop@InitializeRemoteTabTipAdapter@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBGJ@Z
 * Callers:
 *     ?InitializeRemoteTabTipAdapter@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644564@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@4@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 */

void __fastcall TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::Stop(
        TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter *this,
        const unsigned __int16 *a2,
        int a3)
{
  __int64 v3; // rdi
  int v7; // eax
  int *v8; // rdi
  const struct _tlgProvider_t *v9; // r9
  const wchar_t *v10; // rcx
  __int64 v11; // r8
  const WCHAR *v12; // rcx
  const struct _tlgProvider_t *v13; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  int v16; // ecx
  __int64 v17; // r9
  int v18; // [rsp+D0h] [rbp-80h] BYREF
  int v19; // [rsp+D4h] [rbp-7Ch] BYREF
  int v20; // [rsp+D8h] [rbp-78h] BYREF
  int v21; // [rsp+DCh] [rbp-74h] BYREF
  int v22; // [rsp+E0h] [rbp-70h] BYREF
  int v23; // [rsp+E4h] [rbp-6Ch] BYREF
  int v24; // [rsp+E8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-58h] BYREF
  const WCHAR *v27; // [rsp+100h] [rbp-50h] BYREF
  const wchar_t *v28; // [rsp+108h] [rbp-48h] BYREF
  const WCHAR *v29; // [rsp+110h] [rbp-40h] BYREF
  const wchar_t *v30; // [rsp+118h] [rbp-38h] BYREF
  const WCHAR *v31; // [rsp+120h] [rbp-30h] BYREF
  const wchar_t *v32; // [rsp+128h] [rbp-28h] BYREF
  const wchar_t *v33; // [rsp+130h] [rbp-20h] BYREF
  const WCHAR *v34; // [rsp+138h] [rbp-18h] BYREF
  const wchar_t *v35; // [rsp+140h] [rbp-10h] BYREF
  const wchar_t *v36; // [rsp+148h] [rbp-8h] BYREF
  int v37; // [rsp+170h] [rbp+20h] BYREF
  DWORD v38; // [rsp+188h] [rbp+38h] BYREF

  v3 = *((_QWORD *)this + 34);
  v7 = *(_DWORD *)(v3 + 72);
  if ( v7 < 0 && (v8 = (int *)(v3 + 80), v7 == v8[2]) && v8 )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v9 > 5u )
    {
      v30 = (const wchar_t *)*((_QWORD *)v8 + 14);
      v10 = (const wchar_t *)*((_QWORD *)v8 + 6);
      v20 = v8[26];
      v31 = (const WCHAR *)*((_QWORD *)v8 + 12);
      v11 = *((_QWORD *)this + 34);
      v32 = (const wchar_t *)*((_QWORD *)v8 + 11);
      v21 = v8[20];
      v33 = (const wchar_t *)*((_QWORD *)v8 + 9);
      v22 = v8[8];
      v34 = (const WCHAR *)*((_QWORD *)v8 + 3);
      v23 = *v8;
      v35 = (const wchar_t *)*((_QWORD *)v8 + 16);
      v24 = v8[16];
      v36 = (const wchar_t *)*((_QWORD *)v8 + 7);
      v18 = v8[2];
      v25 = 0x1000000LL;
      v26 = 0x1000000LL;
      v28 = v10;
      v38 = v8[17];
      v19 = v8[4];
      v12 = (const WCHAR *)*((_QWORD *)v8 + 15);
      v37 = a3;
      v27 = a2;
      v29 = v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        (__int64)v9,
        byte_180858CEB,
        (const GUID *)(v11 + 8),
        (__int64)v9,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v18,
        &v36,
        (__int64)&v24,
        &v35,
        (__int64)&v23,
        &v34,
        (__int64)&v22,
        &v33,
        (__int64)&v21,
        &v32,
        &v31,
        (__int64)&v20,
        &v30,
        &v29,
        (__int64)&v19,
        (__int64)&v38,
        &v28,
        &v27,
        (__int64)&v37);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v13 > 5u )
    {
      v37 = a3;
      v26 = (__int64)a2;
      CurrentThreadId = GetCurrentThreadId();
      v15 = *((_QWORD *)this + 34);
      v38 = CurrentThreadId;
      v16 = *(_DWORD *)(v15 + 72);
      v25 = 0x1000000LL;
      v18 = v16;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        (__int64)v13,
        byte_180858C0E,
        (const GUID *)(v15 + 8),
        v17,
        (__int64)&v25,
        (__int64)&v18,
        (__int64)&v38,
        (const WCHAR **)&v26,
        (__int64)&v37);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
