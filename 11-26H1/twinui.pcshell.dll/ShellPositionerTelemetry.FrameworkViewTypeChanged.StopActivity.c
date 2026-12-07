/*
 * XREFs of ?StopActivity@FrameworkViewTypeChanged@ShellPositionerTelemetry@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall ShellPositionerTelemetry::FrameworkViewTypeChanged::StopActivity(
        ShellPositionerTelemetry::FrameworkViewTypeChanged *this)
{
  __int64 v2; // rdi
  int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rcx
  const struct _tlgProvider_t *v7; // r9
  __int64 v8; // rdi
  unsigned int v9; // [rsp+C0h] [rbp-80h] BYREF
  int v10; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD CurrentThreadId; // [rsp+C8h] [rbp-78h] BYREF
  int v12; // [rsp+CCh] [rbp-74h] BYREF
  int v13; // [rsp+D0h] [rbp-70h] BYREF
  int v14; // [rsp+D4h] [rbp-6Ch] BYREF
  int v15; // [rsp+D8h] [rbp-68h] BYREF
  int v16; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v17; // [rsp+E0h] [rbp-60h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+E8h] [rbp-58h] BYREF
  const wchar_t *v19; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v20; // [rsp+100h] [rbp-40h] BYREF
  const wchar_t *v21; // [rsp+108h] [rbp-38h] BYREF
  const WCHAR *v22; // [rsp+110h] [rbp-30h] BYREF
  const wchar_t *v23; // [rsp+118h] [rbp-28h] BYREF
  const wchar_t *v24; // [rsp+120h] [rbp-20h] BYREF
  const WCHAR *v25; // [rsp+128h] [rbp-18h] BYREF
  const wchar_t *v26; // [rsp+130h] [rbp-10h] BYREF
  const wchar_t *v27; // [rsp+138h] [rbp-8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+140h] [rbp+0h] BYREF
  void *v29; // [rsp+150h] [rbp+10h]
  int v30; // [rsp+158h] [rbp+18h]
  int v31; // [rsp+15Ch] [rbp+1Ch]
  __int64 *v32; // [rsp+160h] [rbp+20h]
  __int64 v33; // [rsp+168h] [rbp+28h]
  int *v34; // [rsp+170h] [rbp+30h]
  __int64 v35; // [rsp+178h] [rbp+38h]
  DWORD *p_CurrentThreadId; // [rsp+180h] [rbp+40h]
  __int64 v37; // [rsp+188h] [rbp+48h]

  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 72);
  if ( v3 < 0 && (v8 = v2 + 80, v3 == *(_DWORD *)(v8 + 8)) && v8 )
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v7 = WindowManagementLogging::Provider(v6);
    if ( *(_DWORD *)v7 > 5u )
    {
      v19 = *(const wchar_t **)(v8 + 48);
      v12 = *(_DWORD *)(v8 + 68);
      v13 = *(_DWORD *)(v8 + 16);
      v20 = *(const WCHAR **)(v8 + 120);
      v21 = *(const wchar_t **)(v8 + 112);
      v14 = *(_DWORD *)(v8 + 104);
      v22 = *(const WCHAR **)(v8 + 96);
      v23 = *(const wchar_t **)(v8 + 88);
      v15 = *(_DWORD *)(v8 + 80);
      v24 = *(const wchar_t **)(v8 + 72);
      v16 = *(_DWORD *)(v8 + 32);
      v25 = *(const WCHAR **)(v8 + 24);
      v9 = *(_DWORD *)v8;
      v26 = *(const wchar_t **)(v8 + 128);
      v10 = *(_DWORD *)(v8 + 64);
      v27 = *(const wchar_t **)(v8 + 56);
      CurrentThreadId = *(_DWORD *)(v8 + 8);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v17 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v7,
        byte_18085F9B2,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        (__int64)v7,
        (__int64)&v17,
        (__int64)&EventDescriptor,
        (__int64)&CurrentThreadId,
        &v27,
        (__int64)&v10,
        &v26,
        (__int64)&v9,
        &v25,
        (__int64)&v16,
        &v24,
        (__int64)&v15,
        &v23,
        &v22,
        (__int64)&v14,
        &v21,
        &v20,
        (__int64)&v13,
        (__int64)&v12,
        &v19);
    }
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v4 = *((_QWORD *)WindowManagementLogging::Instance() + 1);
    if ( *(_DWORD *)v4 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v5 = *((_QWORD *)this + 34);
      v10 = *(_DWORD *)(v5 + 72);
      v17 = 0LL;
      p_CurrentThreadId = &CurrentThreadId;
      v37 = 4LL;
      v34 = &v10;
      v35 = 4LL;
      v32 = &v17;
      v33 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0LL;
      UserData.Ptr = *(_QWORD *)(v4 + 8);
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      UserData.Reserved = 2;
      v29 = &unk_18085F964;
      v30 = 77;
      v31 = 1;
      v9 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*(_QWORD *)(v4 + 32), &EventDescriptor, (LPCGUID)(v5 + 8), 0LL, 5u, &UserData);
    }
  }
  if ( *((_DWORD *)this + 78) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellPositionerTelemetry::FrameworkViewTypeChanged *)((char *)this + 288));
  }
}
