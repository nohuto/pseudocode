/*
 * XREFs of ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z @ 0x1800C7F34
 * Callers:
 *     ??$?0AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N3@Z @ 0x1800C820C (--$-0AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControll.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     ?zInternalStart@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800738E0 (-zInternalStart@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800D7438 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     CensorAppID @ 0x1801382D8 (CensorAppID.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall TabletModeControllerTelemetry::TMCSwitchMode::StartActivity(
        TabletModeControllerTelemetry::TMCSwitchMode *this,
        int a2,
        int a3,
        int a4,
        LPCWSTR pszPath,
        bool a6,
        char a7)
{
  const WCHAR *v7; // rsi
  __int64 v9; // rax
  const struct _TlgProvider_t *v10; // rdi
  const WCHAR *v11; // rax
  const GUID *v12; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-91h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-81h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+68h] [rbp-61h]
  int v16; // [rsp+70h] [rbp-59h]
  int v17; // [rsp+74h] [rbp-55h]
  int *v18; // [rsp+78h] [rbp-51h]
  int v19; // [rsp+80h] [rbp-49h]
  int v20; // [rsp+84h] [rbp-45h]
  int *v21; // [rsp+88h] [rbp-41h]
  int v22; // [rsp+90h] [rbp-39h]
  int v23; // [rsp+94h] [rbp-35h]
  int *v24; // [rsp+98h] [rbp-31h]
  int v25; // [rsp+A0h] [rbp-29h]
  int v26; // [rsp+A4h] [rbp-25h]
  _BYTE v27[16]; // [rsp+A8h] [rbp-21h] BYREF
  bool *v28; // [rsp+B8h] [rbp-11h]
  int v29; // [rsp+C0h] [rbp-9h]
  int v30; // [rsp+C4h] [rbp-5h]
  char *v31; // [rsp+C8h] [rbp-1h]
  int v32; // [rsp+D0h] [rbp+7h]
  int v33; // [rsp+D4h] [rbp+Bh]
  int v34; // [rsp+120h] [rbp+57h] BYREF
  int v35; // [rsp+128h] [rbp+5Fh] BYREF
  int v36; // [rsp+130h] [rbp+67h] BYREF

  v36 = a4;
  v35 = a3;
  v34 = a2;
  v7 = pszPath;
  wil::ActivityBase<1,70368744177664,5>::zInternalStart((__int64)this);
  v9 = *((_QWORD *)this + 6);
  v10 = *(const struct _TlgProvider_t **)(v9 + 40);
  if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 40), 0x400000000000uLL) )
  {
    v17 = 0;
    v20 = 0;
    v23 = 0;
    v26 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v18 = &v34;
    v21 = &v35;
    v24 = &v36;
    v16 = 4;
    v19 = 4;
    v22 = 4;
    v25 = 4;
    v11 = (const WCHAR *)CensorAppID(v7);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v11);
    v30 = 0;
    v33 = 0;
    v31 = &a7;
    v28 = &a6;
    v29 = 1;
    v32 = 4;
    v12 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(this);
    TlgWrite(v10, &unk_18062C5FD, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v12, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread(this);
}
