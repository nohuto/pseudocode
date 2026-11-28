/*
 * XREFs of ??$?0$$$V@CortanaExperienceManager_PreLaunch@CortanaProactiveTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1800B77A0
 * Callers:
 *     ??$Start@$$$V@CortanaExperienceManager_PreLaunch@CortanaProactiveTelemetry@@SA?AV01@XZ @ 0x1800B78CC (--$Start@$$$V@CortanaExperienceManager_PreLaunch@CortanaProactiveTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B850 (-EnsureWatchingCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006B9F4 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ??1Completer@?$static_lazy@VCortanaProactiveTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BA178 (--1Completer@-$static_lazy@VCortanaProactiveTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

_QWORD *__fastcall CortanaProactiveTelemetry::CortanaExperienceManager_PreLaunch::CortanaExperienceManager_PreLaunch(
        _QWORD *a1)
{
  __int64 v2; // rax
  const struct _TlgProvider_t *v3; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v6; // rax
  BOOL fPending; // [rsp+30h] [rbp-9h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-1h] BYREF
  _RTL_RUN_ONCE *v9; // [rsp+40h] [rbp+7h] BYREF
  int v10; // [rsp+48h] [rbp+Fh]
  _BYTE pData[32]; // [rsp+50h] [rbp+17h] BYREF
  BOOL *p_fPending; // [rsp+70h] [rbp+37h]
  int v13; // [rsp+78h] [rbp+3Fh]
  int v14; // [rsp+7Ch] [rbp+43h]

  if ( (`CortanaProactiveTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CortanaProactiveTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CortanaProactiveTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CortanaProactiveTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v10 = 0;
    Context = &qword_18072FA90;
    v9 = &`CortanaProactiveTelemetry::Instance'::`2'::wrapper;
    qword_18072FA90 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<CortanaProactiveTelemetry>::Completer::~Completer(&v9);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)a1,
    *((_QWORD *)Context + 1),
    (__int64)"CortanaExperienceManager_PreLaunch");
  *a1 = &CortanaProactiveTelemetry::CortanaExperienceManager_PreLaunch::`vftable';
  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)a1);
  v2 = a1[6];
  v3 = *(const struct _TlgProvider_t **)(v2 + 40);
  if ( *(_DWORD *)v3 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v2 + 40), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v14 = 0;
    fPending = CurrentThreadId;
    p_fPending = &fPending;
    v13 = 4;
    v6 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(a1);
    TlgWrite(v3, &unk_18061D1CE, (LPCGUID)(a1[6] + 8LL), v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<1,35184372088832,5>::EnsureWatchingCurrentThread((__int64)a1);
  return a1;
}
