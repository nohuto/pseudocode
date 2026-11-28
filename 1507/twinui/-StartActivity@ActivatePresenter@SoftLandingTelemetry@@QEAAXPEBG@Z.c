/*
 * XREFs of ?StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1804B1A9C
 * Callers:
 *     ??$Start@PEBG@ActivatePresenter@SoftLandingTelemetry@@SA?AV01@$$QEAPEBG@Z @ 0x1804AF914 (--$Start@PEBG@ActivatePresenter@SoftLandingTelemetry@@SA-AV01@$$QEAPEBG@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B850 (-EnsureWatchingCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006B9F4 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1801C2028 (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 */

void __fastcall SoftLandingTelemetry::ActivatePresenter::StartActivity(
        SoftLandingTelemetry::ActivatePresenter *this,
        const WCHAR *a2)
{
  __int64 v4; // rax
  const struct _TlgProvider_t *v5; // rdi
  UINT32 cData; // r10d
  __int64 v7; // r8
  const GUID *v8; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v14[16]; // [rsp+70h] [rbp-28h] BYREF

  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)this);
  v4 = *((_QWORD *)this + 6);
  v5 = *(const struct _TlgProvider_t **)(v4 + 40);
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v4 + 40), 0x200000000000uLL) )
  {
    v13 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v12 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, a2);
    v7 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v7 + 4) || _TlgGuidIsZero((const struct _GUID *)(v7 + 24)) )
      v8 = 0LL;
    TlgWrite(v5, &unk_18062A4B7, (LPCGUID)(v7 + 8), v8, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<1,35184372088832,5>::EnsureWatchingCurrentThread((__int64)this);
}
