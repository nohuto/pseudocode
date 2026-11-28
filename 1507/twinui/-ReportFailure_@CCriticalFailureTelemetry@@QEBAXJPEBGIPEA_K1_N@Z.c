/*
 * XREFs of ?ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z @ 0x18051AC78
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x18051AA54 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Instance@CCriticalFailureTelemetry@@KAPEAV1@XZ @ 0x18051ABF0 (-Instance@CCriticalFailureTelemetry@@KAPEAV1@XZ.c)
 */

void __fastcall CCriticalFailureTelemetry::ReportFailure_(
        CCriticalFailureTelemetry *this,
        int a2,
        const WCHAR *a3,
        int a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6,
        bool a7)
{
  struct CCriticalFailureTelemetry *v8; // rax
  const struct _TlgProvider_t *v9; // r10
  int v10; // r11d
  __int64 v11; // [rsp+38h] [rbp-61h] BYREF
  __int64 v12; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v13[32]; // [rsp+48h] [rbp-51h] BYREF
  int *v14; // [rsp+68h] [rbp-31h]
  int v15; // [rsp+70h] [rbp-29h]
  int v16; // [rsp+74h] [rbp-25h]
  _BYTE v17[16]; // [rsp+78h] [rbp-21h] BYREF
  int *v18; // [rsp+88h] [rbp-11h]
  int v19; // [rsp+90h] [rbp-9h]
  int v20; // [rsp+94h] [rbp-5h]
  __int64 *v21; // [rsp+98h] [rbp-1h]
  int v22; // [rsp+A0h] [rbp+7h]
  int v23; // [rsp+A4h] [rbp+Bh]
  __int64 *v24; // [rsp+A8h] [rbp+Fh]
  int v25; // [rsp+B0h] [rbp+17h]
  int v26; // [rsp+B4h] [rbp+1Bh]
  bool *v27; // [rsp+B8h] [rbp+1Fh]
  int v28; // [rsp+C0h] [rbp+27h]
  int v29; // [rsp+C4h] [rbp+2Bh]
  int v30; // [rsp+F0h] [rbp+57h] BYREF
  int v31; // [rsp+100h] [rbp+67h] BYREF

  v31 = a4;
  v30 = a2;
  v8 = CCriticalFailureTelemetry::Instance();
  if ( **((_DWORD **)v8 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x200000000000uLL) )
  {
    v16 = 0;
    v14 = &v30;
    v15 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, a3);
    v20 = 0;
    v18 = &v31;
    v19 = v10;
    if ( a5 )
      v12 = *a5;
    else
      v12 = 0LL;
    v23 = 0;
    v21 = &v12;
    v22 = 8;
    if ( a6 )
      v11 = *a6;
    else
      v11 = 0LL;
    v26 = 0;
    v29 = 0;
    v24 = &v11;
    v27 = &a7;
    v25 = 8;
    v28 = 1;
    TlgWrite(v9, &unk_18062EAE1, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)v13);
  }
}
