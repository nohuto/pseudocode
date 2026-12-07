/*
 * XREFs of ?StopActivity@OnEventQueued@SingleViewExperienceTelemetry@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SingleViewExperienceTelemetry::OnEventQueued::StopActivity(
        SingleViewExperienceTelemetry::OnEventQueued *this)
{
  __int64 v2; // rdi
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // r9
  __int64 v9; // rdi
  unsigned int v10; // [rsp+C0h] [rbp-80h] BYREF
  int v11; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD CurrentThreadId; // [rsp+C8h] [rbp-78h] BYREF
  int v13; // [rsp+CCh] [rbp-74h] BYREF
  int v14; // [rsp+D0h] [rbp-70h] BYREF
  int v15; // [rsp+D4h] [rbp-6Ch] BYREF
  int v16; // [rsp+D8h] [rbp-68h] BYREF
  int v17; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v18; // [rsp+E0h] [rbp-60h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+E8h] [rbp-58h] BYREF
  const wchar_t *v20; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v21; // [rsp+100h] [rbp-40h] BYREF
  const wchar_t *v22; // [rsp+108h] [rbp-38h] BYREF
  const WCHAR *v23; // [rsp+110h] [rbp-30h] BYREF
  const wchar_t *v24; // [rsp+118h] [rbp-28h] BYREF
  const wchar_t *v25; // [rsp+120h] [rbp-20h] BYREF
  const WCHAR *v26; // [rsp+128h] [rbp-18h] BYREF
  const wchar_t *v27; // [rsp+130h] [rbp-10h] BYREF
  const wchar_t *v28; // [rsp+138h] [rbp-8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+140h] [rbp+0h] BYREF
  void *v30; // [rsp+150h] [rbp+10h]
  int v31; // [rsp+158h] [rbp+18h]
  int v32; // [rsp+15Ch] [rbp+1Ch]
  __int64 *v33; // [rsp+160h] [rbp+20h]
  __int64 v34; // [rsp+168h] [rbp+28h]
  int *v35; // [rsp+170h] [rbp+30h]
  __int64 v36; // [rsp+178h] [rbp+38h]
  DWORD *p_CurrentThreadId; // [rsp+180h] [rbp+40h]
  __int64 v38; // [rsp+188h] [rbp+48h]

  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 72);
  if ( v3 < 0 && (v9 = v2 + 80, v3 == *(_DWORD *)(v9 + 8)) && v9 )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = SingleViewExperienceLogging::Provider(v7);
    if ( *(_DWORD *)v8 > 5u )
    {
      v20 = *(const wchar_t **)(v9 + 48);
      v13 = *(_DWORD *)(v9 + 68);
      v14 = *(_DWORD *)(v9 + 16);
      v21 = *(const WCHAR **)(v9 + 120);
      v22 = *(const wchar_t **)(v9 + 112);
      v15 = *(_DWORD *)(v9 + 104);
      v23 = *(const WCHAR **)(v9 + 96);
      v24 = *(const wchar_t **)(v9 + 88);
      v16 = *(_DWORD *)(v9 + 80);
      v25 = *(const wchar_t **)(v9 + 72);
      v17 = *(_DWORD *)(v9 + 32);
      v26 = *(const WCHAR **)(v9 + 24);
      v10 = *(_DWORD *)v9;
      v27 = *(const wchar_t **)(v9 + 128);
      v11 = *(_DWORD *)(v9 + 64);
      v28 = *(const wchar_t **)(v9 + 56);
      CurrentThreadId = *(_DWORD *)(v9 + 8);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v18 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v8,
        byte_18087D43E,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        (__int64)v8,
        (__int64)&v18,
        (__int64)&EventDescriptor,
        (__int64)&CurrentThreadId,
        &v28,
        (__int64)&v11,
        &v27,
        (__int64)&v10,
        &v26,
        (__int64)&v17,
        &v25,
        (__int64)&v16,
        &v24,
        &v23,
        (__int64)&v15,
        &v22,
        &v21,
        (__int64)&v14,
        (__int64)&v13,
        &v20);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v5 = *((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       v4,
                       (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
         + 1);
    if ( *(_DWORD *)v5 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v6 = *((_QWORD *)this + 34);
      v11 = *(_DWORD *)(v6 + 72);
      v18 = 0LL;
      p_CurrentThreadId = &CurrentThreadId;
      v38 = 4LL;
      v35 = &v11;
      v36 = 4LL;
      v33 = &v18;
      v34 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0LL;
      UserData.Ptr = *(_QWORD *)(v5 + 8);
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      UserData.Reserved = 2;
      v30 = &unk_18087D64F;
      v31 = 66;
      v32 = 1;
      v10 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*(_QWORD *)(v5 + 32), &EventDescriptor, (LPCGUID)(v6 + 8), 0LL, 5u, &UserData);
    }
  }
  if ( *((_DWORD *)this + 78) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((SingleViewExperienceTelemetry::OnEventQueued *)((char *)this + 288));
  }
}
