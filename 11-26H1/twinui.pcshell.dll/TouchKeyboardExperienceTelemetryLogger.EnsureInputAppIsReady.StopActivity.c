/*
 * XREFs of ?StopActivity@EnsureInputAppIsReady@TouchKeyboardExperienceTelemetryLogger@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady::StopActivity(
        TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady *this)
{
  __int64 v2; // rdi
  int v3; // eax
  const struct _tlgProvider_t *v4; // rdi
  __int64 v5; // r8
  const struct _tlgProvider_t *v6; // r9
  __int64 v7; // rdi
  unsigned int v8; // [rsp+C0h] [rbp-80h] BYREF
  int v9; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD CurrentThreadId; // [rsp+C8h] [rbp-78h] BYREF
  int v11; // [rsp+CCh] [rbp-74h] BYREF
  int v12; // [rsp+D0h] [rbp-70h] BYREF
  int v13; // [rsp+D4h] [rbp-6Ch] BYREF
  int v14; // [rsp+D8h] [rbp-68h] BYREF
  int v15; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v16; // [rsp+E0h] [rbp-60h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+E8h] [rbp-58h] BYREF
  const wchar_t *v18; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v19; // [rsp+100h] [rbp-40h] BYREF
  const wchar_t *v20; // [rsp+108h] [rbp-38h] BYREF
  const WCHAR *v21; // [rsp+110h] [rbp-30h] BYREF
  const wchar_t *v22; // [rsp+118h] [rbp-28h] BYREF
  const wchar_t *v23; // [rsp+120h] [rbp-20h] BYREF
  const WCHAR *v24; // [rsp+128h] [rbp-18h] BYREF
  const wchar_t *v25; // [rsp+130h] [rbp-10h] BYREF
  const wchar_t *v26; // [rsp+138h] [rbp-8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+140h] [rbp+0h] BYREF
  void *v28; // [rsp+150h] [rbp+10h]
  int v29; // [rsp+158h] [rbp+18h]
  int v30; // [rsp+15Ch] [rbp+1Ch]
  __int64 *v31; // [rsp+160h] [rbp+20h]
  __int64 v32; // [rsp+168h] [rbp+28h]
  int *v33; // [rsp+170h] [rbp+30h]
  __int64 v34; // [rsp+178h] [rbp+38h]
  DWORD *p_CurrentThreadId; // [rsp+180h] [rbp+40h]
  __int64 v36; // [rsp+188h] [rbp+48h]

  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 72);
  if ( v3 < 0 && (v7 = v2 + 80, v3 == *(_DWORD *)(v7 + 8)) && v7 )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v6 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v6 > 5u )
    {
      v18 = *(const wchar_t **)(v7 + 48);
      v11 = *(_DWORD *)(v7 + 68);
      v12 = *(_DWORD *)(v7 + 16);
      v19 = *(const WCHAR **)(v7 + 120);
      v20 = *(const wchar_t **)(v7 + 112);
      v13 = *(_DWORD *)(v7 + 104);
      v21 = *(const WCHAR **)(v7 + 96);
      v22 = *(const wchar_t **)(v7 + 88);
      v14 = *(_DWORD *)(v7 + 80);
      v23 = *(const wchar_t **)(v7 + 72);
      v15 = *(_DWORD *)(v7 + 32);
      v24 = *(const WCHAR **)(v7 + 24);
      v8 = *(_DWORD *)v7;
      v25 = *(const wchar_t **)(v7 + 128);
      v9 = *(_DWORD *)(v7 + 64);
      v26 = *(const wchar_t **)(v7 + 56);
      CurrentThreadId = *(_DWORD *)(v7 + 8);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v16 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v6,
        byte_180857A7F,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        (__int64)v6,
        (__int64)&v16,
        (__int64)&EventDescriptor,
        (__int64)&CurrentThreadId,
        &v26,
        (__int64)&v9,
        &v25,
        (__int64)&v8,
        &v24,
        (__int64)&v15,
        &v23,
        (__int64)&v14,
        &v22,
        &v21,
        (__int64)&v13,
        &v20,
        &v19,
        (__int64)&v12,
        (__int64)&v11,
        &v18);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v4 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v4 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v5 = *((_QWORD *)this + 34);
      v9 = *(_DWORD *)(v5 + 72);
      v16 = 0x1000000LL;
      p_CurrentThreadId = &CurrentThreadId;
      v36 = 4LL;
      v33 = &v9;
      v34 = 4LL;
      v31 = &v16;
      v32 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0LL;
      UserData.Ptr = *((_QWORD *)v4 + 1);
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      UserData.Reserved = 2;
      v28 = &unk_180857BDA;
      v29 = 74;
      v30 = 1;
      v8 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v4 + 4), &EventDescriptor, (LPCGUID)(v5 + 8), 0LL, 5u, &UserData);
    }
  }
  if ( *((_DWORD *)this + 78) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady *)((char *)this + 288));
  }
}
