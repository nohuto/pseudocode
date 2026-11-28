/*
 * XREFs of ?StopActivity@CortanaLauncherInvokeActivity@OneStartTelemetry@@MEAAXXZ @ 0x18001CE60
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x180073504 (-ReportStopActivity@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@AEAAXJ@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     ?zInternalStop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180073598 (-zInternalStop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall OneStartTelemetry::CortanaLauncherInvokeActivity::StopActivity(
        OneStartTelemetry::CortanaLauncherInvokeActivity *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rcx
  const struct _TlgProvider_t *v6; // rdi
  int v7; // eax
  DWORD CurrentThreadId; // eax
  __int64 v9; // rax
  int v10; // eax
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  DWORD v17; // ecx
  const CHAR *v18; // rdx
  int v19; // ecx
  const CHAR *v20; // rdx
  TraceLoggingHProvider v21; // r10
  DWORD v22; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh] BYREF
  int v24; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+44h] [rbp-C4h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v28; // [rsp+78h] [rbp-90h]
  int v29; // [rsp+80h] [rbp-88h]
  int v30; // [rsp+84h] [rbp-84h]
  DWORD *v31; // [rsp+88h] [rbp-80h]
  int v32; // [rsp+90h] [rbp-78h]
  int v33; // [rsp+94h] [rbp-74h]
  char v34[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v35; // [rsp+B8h] [rbp-50h]
  int v36; // [rsp+C0h] [rbp-48h]
  int v37; // [rsp+C4h] [rbp-44h]
  char v38[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v39; // [rsp+D8h] [rbp-30h]
  int v40; // [rsp+E0h] [rbp-28h]
  int v41; // [rsp+E4h] [rbp-24h]
  char v42[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v43; // [rsp+F8h] [rbp-10h]
  int v44; // [rsp+100h] [rbp-8h]
  int v45; // [rsp+104h] [rbp-4h]
  char v46[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v47; // [rsp+118h] [rbp+10h]
  int v48; // [rsp+120h] [rbp+18h]
  int v49; // [rsp+124h] [rbp+1Ch]
  char v50[16]; // [rsp+128h] [rbp+20h] BYREF
  DWORD *v51; // [rsp+138h] [rbp+30h]
  int v52; // [rsp+140h] [rbp+38h]
  int v53; // [rsp+144h] [rbp+3Ch]
  char v54[16]; // [rsp+148h] [rbp+40h] BYREF
  char v55[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v56; // [rsp+168h] [rbp+60h]
  int v57; // [rsp+170h] [rbp+68h]
  int v58; // [rsp+174h] [rbp+6Ch]
  char v59[16]; // [rsp+178h] [rbp+70h] BYREF
  char v60[16]; // [rsp+188h] [rbp+80h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[21];
  if ( v3 < 0 && v3 == v1[23] )
    v4 = v1 + 22;
  else
    v4 = 0LL;
  wil::ActivityBase<1,70368744177664,5>::zInternalStop();
  if ( v4 )
  {
    v9 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v9 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 40), 0x400000000000uLL) )
    {
      v10 = v4[1];
      v11 = (const CHAR *)*((_QWORD *)v4 + 6);
      v37 = 0;
      v24 = v10;
      v35 = &v24;
      v36 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v11);
      v12 = (const CHAR *)*((_QWORD *)v4 + 15);
      v41 = 0;
      v39 = v4 + 14;
      v40 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v12);
      v13 = *v4;
      v14 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v45 = 0;
      v26 = v13;
      v43 = &v26;
      v44 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v14);
      v15 = v4[6];
      v16 = (const CHAR *)*((_QWORD *)v4 + 8);
      v49 = 0;
      v25 = v15;
      v47 = &v25;
      v48 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v16);
      v17 = v4[18];
      v18 = (const CHAR *)*((_QWORD *)v4 + 10);
      v53 = 0;
      v22 = v17;
      v51 = &v22;
      v52 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)v4 + 11));
      v19 = v4[24];
      v20 = (const CHAR *)*((_QWORD *)v4 + 13);
      v58 = 0;
      v23 = v19;
      v56 = &v23;
      v57 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v4 + 14));
      TlgWrite(v21, &unk_180623418, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)v34);
    }
  }
  else
  {
    v5 = *((_QWORD *)this + 6);
    v6 = *(const struct _TlgProvider_t **)(v5 + 40);
    if ( *(_DWORD *)v6 > 5u
      && (*((_QWORD *)v6 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v6 + 3) & 0x400000000000LL) == *((_QWORD *)v6 + 3) )
    {
      v7 = *(_DWORD *)(v5 + 84);
      v30 = 0;
      v23 = v7;
      v28 = &v23;
      v29 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v33 = 0;
      v22 = CurrentThreadId;
      v32 = 4;
      v31 = &v22;
      TlgWrite(v6, &unk_1806233CA, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((OneStartTelemetry::CortanaLauncherInvokeActivity *)((char *)this + 8));
}
