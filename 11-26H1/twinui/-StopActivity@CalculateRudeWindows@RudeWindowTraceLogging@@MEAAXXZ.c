/*
 * XREFs of ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ @ 0x180029790
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x180001DF8 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180014950 (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRefl.c)
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800150B8 (-Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18002B240 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x18004E4F4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     atexit @ 0x180106418 (atexit.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::StopActivity(
        RudeWindowTraceLogging::CalculateRudeWindows *this)
{
  __int64 v2; // rbx
  int v3; // eax
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // r8
  void (*v8)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  const struct _tlgProvider_t *v9; // r9
  __int64 v10; // rbx
  BOOL fPending; // [rsp+C8h] [rbp-80h] BYREF
  LPVOID Context; // [rsp+D0h] [rbp-78h] BYREF
  unsigned int v13; // [rsp+D8h] [rbp-70h] BYREF
  int v14; // [rsp+DCh] [rbp-6Ch] BYREF
  PSRWLOCK SRWLock; // [rsp+E0h] [rbp-68h] BYREF
  int v16; // [rsp+E8h] [rbp-60h] BYREF
  int v17; // [rsp+ECh] [rbp-5Ch] BYREF
  int v18; // [rsp+F0h] [rbp-58h] BYREF
  int v19; // [rsp+F4h] [rbp-54h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+F8h] [rbp-50h] BYREF
  const CHAR *v21; // [rsp+108h] [rbp-40h] BYREF
  const WCHAR *v22; // [rsp+110h] [rbp-38h] BYREF
  const CHAR *v23; // [rsp+118h] [rbp-30h] BYREF
  const WCHAR *v24; // [rsp+120h] [rbp-28h] BYREF
  const CHAR *v25; // [rsp+128h] [rbp-20h] BYREF
  const CHAR *v26; // [rsp+130h] [rbp-18h] BYREF
  const WCHAR *v27; // [rsp+138h] [rbp-10h] BYREF
  const CHAR *v28; // [rsp+140h] [rbp-8h] BYREF
  const CHAR *v29; // [rsp+148h] [rbp+0h] BYREF
  unsigned __int16 *UserData; // [rsp+158h] [rbp+10h] BYREF
  int v31; // [rsp+160h] [rbp+18h]
  int v32; // [rsp+164h] [rbp+1Ch]
  void *v33; // [rsp+168h] [rbp+20h]
  int v34; // [rsp+170h] [rbp+28h]
  int v35; // [rsp+174h] [rbp+2Ch]
  PSRWLOCK *p_SRWLock; // [rsp+178h] [rbp+30h]
  __int64 v37; // [rsp+180h] [rbp+38h]
  int *v38; // [rsp+188h] [rbp+40h]
  __int64 v39; // [rsp+190h] [rbp+48h]
  LPVOID *p_Context; // [rsp+198h] [rbp+50h]
  __int64 v41; // [rsp+1A0h] [rbp+58h]

  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 72);
  if ( v3 < 0 && (v10 = v2 + 80, v3 == *(_DWORD *)(v10 + 8)) && v10 )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = WindowManagementLogging::Provider();
    if ( *(_DWORD *)v9 > 5u )
    {
      v21 = *(const CHAR **)(v10 + 48);
      fPending = *(_DWORD *)(v10 + 68);
      v16 = *(_DWORD *)(v10 + 16);
      v22 = *(const WCHAR **)(v10 + 120);
      v23 = *(const CHAR **)(v10 + 112);
      v17 = *(_DWORD *)(v10 + 104);
      v24 = *(const WCHAR **)(v10 + 96);
      v25 = *(const CHAR **)(v10 + 88);
      v18 = *(_DWORD *)(v10 + 80);
      v26 = *(const CHAR **)(v10 + 72);
      v19 = *(_DWORD *)(v10 + 32);
      v27 = *(const WCHAR **)(v10 + 24);
      v13 = *(_DWORD *)v10;
      v28 = *(const CHAR **)(v10 + 128);
      v14 = *(_DWORD *)(v10 + 64);
      v29 = *(const CHAR **)(v10 + 56);
      LODWORD(Context) = *(_DWORD *)(v10 + 8);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      SRWLock = (PSRWLOCK)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v9,
        (__int64)&unk_180481D62,
        *((_QWORD *)this + 34) + 8LL,
        (__int64)v9,
        (__int64)&SRWLock,
        (__int64)&EventDescriptor,
        (__int64)&Context,
        &v29,
        (__int64)&v14,
        &v28,
        (__int64)&v13,
        &v27,
        (__int64)&v19,
        &v26,
        (__int64)&v18,
        &v25,
        &v24,
        (__int64)&v17,
        &v23,
        &v22,
        (__int64)&v16,
        (__int64)&fPending,
        &v21);
    }
  }
  else
  {
    v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 35);
    if ( v4 )
    {
      v5 = v4 + 33;
      AcquireSRWLockExclusive(v5);
      SRWLock = 0LL;
    }
    else
    {
      v5 = 0LL;
      *(_QWORD *)&EventDescriptor.Id = 0LL;
    }
    **((_DWORD **)this + 34) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    Context = 0LL;
    fPending = 0;
    if ( __std_init_once_begin_initialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
      && fPending )
    {
      Context = &qword_1804DEF20;
      qword_1804DEF28 = 0LL;
      byte_1804DEF30 = 0;
      dword_1804DEF34 = 0;
      qword_1804DEF20 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
      qword_1804DEF38 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804DEF20, qword_1804DEF38, v8);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804DEF20);
    }
    v6 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v6 > 5u )
    {
      LODWORD(Context) = GetCurrentThreadId();
      v7 = *((_QWORD *)this + 34);
      v14 = *(_DWORD *)(v7 + 72);
      SRWLock = (PSRWLOCK)0x1000000;
      p_Context = &Context;
      v41 = 4LL;
      v38 = &v14;
      v39 = 4LL;
      p_SRWLock = &SRWLock;
      v37 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0LL;
      UserData = *(unsigned __int16 **)(v6 + 8);
      v31 = *UserData;
      v32 = 2;
      v33 = &unk_180481D18;
      v34 = 73;
      v35 = 1;
      v13 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(
        *(_QWORD *)(v6 + 32),
        &EventDescriptor,
        (LPCGUID)(v7 + 8),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 78) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((RudeWindowTraceLogging::CalculateRudeWindows *)((char *)this + 288));
}
