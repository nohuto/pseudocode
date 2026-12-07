/*
 * XREFs of ?Stop@OnApplicationFramePositionChanged@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 * Callers:
 *     ?OnPositionChanged@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@@Z
 *     ?OnPositionChanged@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 *     _lambda_1d844c1b294b67527443dac0186bd23e_::operator()
 *     _lambda_983f23733aca17b24221a9b5c7684485_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564456@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged::Stop(
        TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rdi
  int v5; // eax
  const struct _tlgProvider_t *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // eax
  const struct _tlgProvider_t *v10; // r9
  __int64 v11; // rdi
  unsigned int v12; // [rsp+C0h] [rbp-80h] BYREF
  int v13; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD CurrentThreadId; // [rsp+C8h] [rbp-78h] BYREF
  int v15; // [rsp+CCh] [rbp-74h] BYREF
  int v16; // [rsp+D0h] [rbp-70h] BYREF
  int v17; // [rsp+D4h] [rbp-6Ch] BYREF
  int v18; // [rsp+D8h] [rbp-68h] BYREF
  int v19; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v20; // [rsp+E0h] [rbp-60h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v22; // [rsp+F8h] [rbp-48h] BYREF
  const wchar_t *v23; // [rsp+100h] [rbp-40h] BYREF
  const WCHAR *v24; // [rsp+108h] [rbp-38h] BYREF
  const wchar_t *v25; // [rsp+110h] [rbp-30h] BYREF
  const WCHAR *v26; // [rsp+118h] [rbp-28h] BYREF
  const wchar_t *v27; // [rsp+120h] [rbp-20h] BYREF
  const wchar_t *v28; // [rsp+128h] [rbp-18h] BYREF
  const WCHAR *v29; // [rsp+130h] [rbp-10h] BYREF
  const wchar_t *v30; // [rsp+138h] [rbp-8h] BYREF
  const wchar_t *v31; // [rsp+140h] [rbp+0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+150h] [rbp+10h] BYREF
  void *v33; // [rsp+160h] [rbp+20h]
  int v34; // [rsp+168h] [rbp+28h]
  int v35; // [rsp+16Ch] [rbp+2Ch]
  __int64 *v36; // [rsp+170h] [rbp+30h]
  __int64 v37; // [rsp+178h] [rbp+38h]
  int *v38; // [rsp+180h] [rbp+40h]
  __int64 v39; // [rsp+188h] [rbp+48h]
  DWORD *p_CurrentThreadId; // [rsp+190h] [rbp+50h]
  __int64 v41; // [rsp+198h] [rbp+58h]
  const unsigned __int16 *v42; // [rsp+1A0h] [rbp+60h]
  int v43; // [rsp+1A8h] [rbp+68h]
  int v44; // [rsp+1ACh] [rbp+6Ch]

  v4 = *((_QWORD *)this + 34);
  v5 = *(_DWORD *)(v4 + 72);
  if ( v5 < 0 && (v11 = v4 + 80, v5 == *(_DWORD *)(v11 + 8)) && v11 )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v10 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v10 > 5u )
    {
      v22 = a2;
      v23 = *(const wchar_t **)(v11 + 48);
      v15 = *(_DWORD *)(v11 + 68);
      v16 = *(_DWORD *)(v11 + 16);
      v24 = *(const WCHAR **)(v11 + 120);
      v25 = *(const wchar_t **)(v11 + 112);
      v17 = *(_DWORD *)(v11 + 104);
      v26 = *(const WCHAR **)(v11 + 96);
      v27 = *(const wchar_t **)(v11 + 88);
      v18 = *(_DWORD *)(v11 + 80);
      v28 = *(const wchar_t **)(v11 + 72);
      v19 = *(_DWORD *)(v11 + 32);
      v29 = *(const WCHAR **)(v11 + 24);
      v12 = *(_DWORD *)v11;
      v30 = *(const wchar_t **)(v11 + 128);
      v13 = *(_DWORD *)(v11 + 64);
      v31 = *(const wchar_t **)(v11 + 56);
      CurrentThreadId = *(_DWORD *)(v11 + 8);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v20 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        (__int64)v10,
        byte_1808554C5,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        (__int64)v10,
        (__int64)&v20,
        (__int64)&EventDescriptor,
        (__int64)&CurrentThreadId,
        &v31,
        (__int64)&v13,
        &v30,
        (__int64)&v12,
        &v29,
        (__int64)&v19,
        &v28,
        (__int64)&v18,
        &v27,
        &v26,
        (__int64)&v17,
        &v25,
        &v24,
        (__int64)&v16,
        (__int64)&v15,
        &v23,
        &v22);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v6 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v6 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v7 = *((_QWORD *)this + 34);
      v13 = *(_DWORD *)(v7 + 72);
      v20 = 0x1000000LL;
      if ( a2 )
      {
        v8 = -1LL;
        do
        {
          ++v8;
        }
        while ( a2[v8] );
        v9 = 2 * v8 + 2;
      }
      else
      {
        a2 = &pvData;
        v9 = 2;
      }
      v42 = a2;
      v43 = v9;
      v44 = 0;
      p_CurrentThreadId = &CurrentThreadId;
      v41 = 4LL;
      v38 = &v13;
      v39 = 4LL;
      v36 = &v20;
      v37 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0LL;
      UserData.Ptr = *((_QWORD *)v6 + 1);
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      UserData.Reserved = 2;
      v33 = &unk_180855467;
      v34 = 93;
      v35 = 1;
      v12 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v6 + 4), &EventDescriptor, (LPCGUID)(v7 + 8), 0LL, 6u, &UserData);
    }
  }
  if ( *((_DWORD *)this + 78) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged *)((char *)this + 288));
  }
}
