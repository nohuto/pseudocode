/*
 * XREFs of ?StopActivity@RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=1
void __fastcall ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::StopActivity(
        ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *this)
{
  __int64 v2; // rsi
  int v3; // eax
  __int64 v4; // rsi
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // r8
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // r9
  _DWORD *v11; // rcx
  void (*v12)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  void (*v13)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+C0h] [rbp-80h] BYREF
  LPVOID Context; // [rsp+C8h] [rbp-78h] BYREF
  unsigned int v16; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v17; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v18; // [rsp+E0h] [rbp-60h] BYREF
  int v19; // [rsp+E8h] [rbp-58h] BYREF
  int v20; // [rsp+ECh] [rbp-54h] BYREF
  int v21; // [rsp+F0h] [rbp-50h] BYREF
  int v22; // [rsp+F4h] [rbp-4Ch] BYREF
  EVENT_DESCRIPTOR SRWLock; // [rsp+F8h] [rbp-48h] BYREF
  const wchar_t *v24; // [rsp+108h] [rbp-38h] BYREF
  const WCHAR *v25; // [rsp+110h] [rbp-30h] BYREF
  const wchar_t *v26; // [rsp+118h] [rbp-28h] BYREF
  const WCHAR *v27; // [rsp+120h] [rbp-20h] BYREF
  const wchar_t *v28; // [rsp+128h] [rbp-18h] BYREF
  const wchar_t *v29; // [rsp+130h] [rbp-10h] BYREF
  const WCHAR *v30; // [rsp+138h] [rbp-8h] BYREF
  const wchar_t *v31; // [rsp+140h] [rbp+0h] BYREF
  const wchar_t *v32; // [rsp+148h] [rbp+8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+150h] [rbp+10h] BYREF
  void *v34; // [rsp+160h] [rbp+20h]
  int v35; // [rsp+168h] [rbp+28h]
  int v36; // [rsp+16Ch] [rbp+2Ch]
  __int64 *v37; // [rsp+170h] [rbp+30h]
  __int64 v38; // [rsp+178h] [rbp+38h]
  __int64 *v39; // [rsp+180h] [rbp+40h]
  __int64 v40; // [rsp+188h] [rbp+48h]
  LPVOID *p_Context; // [rsp+190h] [rbp+50h]
  __int64 v42; // [rsp+198h] [rbp+58h]

  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 72);
  if ( v3 >= 0 || (v4 = v2 + 80, v3 != *(_DWORD *)(v4 + 8)) )
  {
    v4 = 0LL;
  }
  v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 35);
  if ( v4 )
  {
    if ( v5 )
    {
      v9 = v5 + 33;
      AcquireSRWLockExclusive(v9);
      Context = 0LL;
    }
    else
    {
      v9 = 0LL;
      v17 = 0LL;
    }
    **((_DWORD **)this + 34) = 2;
    if ( v9 )
    {
      ReleaseSRWLockExclusive(v9);
    }
    Context = 0LL;
    fPending = 0;
    if ( __std_init_once_begin_initialize(
           &`ApplicationViewManagementLogging::Instance'::`2'::wrapper,
           0,
           &fPending,
           &Context)
      && fPending )
    {
      Context = &qword_18092EEA0;
      qword_18092EEA8 = 0LL;
      byte_18092EEB0 = 0;
      dword_18092EEB4 = 0;
      qword_18092EEA0 = &ShellScreenClippingLogging::`vftable';
      qword_18092EEB8 = (struct _tlgProvider_t *)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_9a0e71fa5596e2c383ee2a905b77935f_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18092EEA0, qword_18092EEB8, v13);
      InitOnceComplete(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, &qword_18092EEA0);
    }
    v11 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v11 > 5u )
    {
      v24 = *(const wchar_t **)(v4 + 48);
      fPending = *(_DWORD *)(v4 + 68);
      v19 = *(_DWORD *)(v4 + 16);
      v25 = *(const WCHAR **)(v4 + 120);
      v26 = *(const wchar_t **)(v4 + 112);
      v20 = *(_DWORD *)(v4 + 104);
      v27 = *(const WCHAR **)(v4 + 96);
      v28 = *(const wchar_t **)(v4 + 88);
      v21 = *(_DWORD *)(v4 + 80);
      v29 = *(const wchar_t **)(v4 + 72);
      v22 = *(_DWORD *)(v4 + 32);
      v30 = *(const WCHAR **)(v4 + 24);
      v16 = *(_DWORD *)v4;
      v31 = *(const wchar_t **)(v4 + 128);
      LODWORD(v17) = *(_DWORD *)(v4 + 64);
      v32 = *(const wchar_t **)(v4 + 56);
      LODWORD(Context) = *(_DWORD *)(v4 + 8);
      *(_QWORD *)&SRWLock.Id = 0x1000000LL;
      v18 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v11,
        byte_18083074C,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        v10,
        (__int64)&v18,
        (__int64)&SRWLock,
        (__int64)&Context,
        &v32,
        (__int64)&v17,
        &v31,
        (__int64)&v16,
        &v30,
        (__int64)&v22,
        &v29,
        (__int64)&v21,
        &v28,
        &v27,
        (__int64)&v20,
        &v26,
        &v25,
        (__int64)&v19,
        (__int64)&fPending,
        &v24);
    }
  }
  else
  {
    if ( v5 )
    {
      v6 = v5 + 33;
      AcquireSRWLockExclusive(v6);
      v18 = 0LL;
    }
    else
    {
      v6 = 0LL;
      *(_QWORD *)&SRWLock.Id = 0LL;
    }
    **((_DWORD **)this + 34) = 2;
    if ( v6 )
    {
      ReleaseSRWLockExclusive(v6);
    }
    Context = 0LL;
    fPending = 0;
    if ( __std_init_once_begin_initialize(
           &`ApplicationViewManagementLogging::Instance'::`2'::wrapper,
           0,
           &fPending,
           &Context)
      && fPending )
    {
      Context = &qword_18092EEA0;
      qword_18092EEA8 = 0LL;
      byte_18092EEB0 = 0;
      dword_18092EEB4 = 0;
      qword_18092EEA0 = &ShellScreenClippingLogging::`vftable';
      qword_18092EEB8 = (struct _tlgProvider_t *)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_9a0e71fa5596e2c383ee2a905b77935f_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18092EEA0, qword_18092EEB8, v12);
      InitOnceComplete(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, &qword_18092EEA0);
    }
    v7 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v7 > 5u )
    {
      LODWORD(Context) = GetCurrentThreadId();
      v8 = *((_QWORD *)this + 34);
      LODWORD(v17) = *(_DWORD *)(v8 + 72);
      v18 = 0LL;
      p_Context = &Context;
      v42 = 4LL;
      v39 = &v17;
      v40 = 4LL;
      v37 = &v18;
      v38 = 8LL;
      *(_QWORD *)&SRWLock.Id = 0x2050B000000LL;
      SRWLock.Keyword = 0LL;
      UserData.Ptr = *(_QWORD *)(v7 + 8);
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      UserData.Reserved = 2;
      v34 = &unk_1808308AC;
      v35 = 79;
      v36 = 1;
      v16 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*(_QWORD *)(v7 + 32), &SRWLock, (LPCGUID)(v8 + 8), 0LL, 5u, &UserData);
    }
  }
  if ( *((_DWORD *)this + 78) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *)((char *)this + 288));
  }
}
