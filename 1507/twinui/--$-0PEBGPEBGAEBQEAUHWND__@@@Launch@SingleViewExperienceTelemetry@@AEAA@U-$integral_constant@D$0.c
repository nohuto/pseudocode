/*
 * XREFs of ??$?0PEBGPEBGAEBQEAUHWND__@@@Launch@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1AEBQEAUHWND__@@@Z @ 0x18004D920
 * Callers:
 *     ??$Start@PEBGPEBGAEBQEAUHWND__@@@Launch@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0AEBQEAUHWND__@@@Z @ 0x18004D6DC (--$Start@PEBGPEBGAEBQEAUHWND__@@@Launch@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0AEBQEAU.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B850 (-EnsureWatchingCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006B9F4 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ??1Completer@?$static_lazy@VSingleViewExperienceTelemetry@@@details@wil@@QEAA@XZ @ 0x1800F2FCC (--1Completer@-$static_lazy@VSingleViewExperienceTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

_QWORD *__fastcall SingleViewExperienceTelemetry::Launch::Launch(
        _QWORD *a1,
        __int64 a2,
        const WCHAR **a3,
        const WCHAR **a4,
        LPVOID *a5)
{
  const WCHAR *v8; // rsi
  const WCHAR *v9; // r14
  __int64 v10; // rax
  const struct _TlgProvider_t *v11; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v14; // rax
  BOOL fPending; // [rsp+30h] [rbp-61h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-59h] BYREF
  _RTL_RUN_ONCE *v17; // [rsp+40h] [rbp-51h] BYREF
  int v18; // [rsp+48h] [rbp-49h]
  _BYTE pData[32]; // [rsp+50h] [rbp-41h] BYREF
  BOOL *p_fPending; // [rsp+70h] [rbp-21h]
  int v21; // [rsp+78h] [rbp-19h]
  int v22; // [rsp+7Ch] [rbp-15h]
  _BYTE v23[16]; // [rsp+80h] [rbp-11h] BYREF
  _BYTE v24[16]; // [rsp+90h] [rbp-1h] BYREF
  LPVOID *p_Context; // [rsp+A0h] [rbp+Fh]
  int v26; // [rsp+A8h] [rbp+17h]
  int v27; // [rsp+ACh] [rbp+1Bh]

  if ( (`SingleViewExperienceTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SingleViewExperienceTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`SingleViewExperienceTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SingleViewExperienceTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v18 = 0;
    Context = &qword_18072FCF0;
    v17 = &`SingleViewExperienceTelemetry::Instance'::`2'::wrapper;
    qword_18072FCF0 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<SingleViewExperienceTelemetry>::Completer::~Completer(&v17);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(a1, *((_QWORD *)Context + 1), "Launch");
  *a1 = &SingleViewExperienceTelemetry::Launch::`vftable';
  v8 = *a4;
  v9 = *a3;
  Context = *a5;
  wil::ActivityBase<1,35184372088832,5>::zInternalStart(a1);
  v10 = a1[6];
  v11 = *(const struct _TlgProvider_t **)(v10 + 40);
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 40), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v22 = 0;
    fPending = CurrentThreadId;
    v21 = 4;
    p_fPending = &fPending;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v9);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v8);
    v27 = 0;
    p_Context = &Context;
    v26 = 8;
    v14 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(a1);
    TlgWrite(v11, &unk_18061D90D, (LPCGUID)(a1[6] + 8LL), v14, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<1,35184372088832,5>::EnsureWatchingCurrentThread(a1);
  return a1;
}
