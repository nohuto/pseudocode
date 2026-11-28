/*
 * XREFs of ?Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG_N1@Z @ 0x1801F3768
 * Callers:
 *     ??$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPEAGAEA_N1@Z @ 0x1801F17A8 (--$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPE.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?zInternalStop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006B930 (-zInternalStop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006BBFC (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall AutoplayUITelemetry::VolumeAutoplaySniffComplete::Stop(
        AutoplayUITelemetry::VolumeAutoplaySniffComplete *this,
        const WCHAR *a2,
        char a3,
        char a4)
{
  int *v4; // rdi
  int v7; // eax
  int *v8; // rdi
  __int64 v9; // rax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  TraceLoggingHProvider v16; // r10
  __int64 v17; // r9
  const struct _TlgProvider_t *v18; // rdi
  __int64 v19; // r9
  DWORD CurrentThreadId; // eax
  DWORD v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+3Ch] [rbp-C4h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  char v26[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  DWORD *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  char *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  char *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  char v35[16]; // [rsp+B0h] [rbp-50h] BYREF
  char pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  char v39[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  char v42[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v43; // [rsp+120h] [rbp+20h]
  __int64 v44; // [rsp+128h] [rbp+28h]
  char v45[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v46; // [rsp+140h] [rbp+40h]
  __int64 v47; // [rsp+148h] [rbp+48h]
  char v48[16]; // [rsp+150h] [rbp+50h] BYREF
  DWORD *v49; // [rsp+160h] [rbp+60h]
  __int64 v50; // [rsp+168h] [rbp+68h]
  char v51[16]; // [rsp+170h] [rbp+70h] BYREF
  char v52[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v53; // [rsp+190h] [rbp+90h]
  __int64 v54; // [rsp+198h] [rbp+98h]
  char v55[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v56[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  char *v57; // [rsp+1C0h] [rbp+C0h]
  __int64 v58; // [rsp+1C8h] [rbp+C8h]
  char *v59; // [rsp+1D0h] [rbp+D0h]
  __int64 v60; // [rsp+1D8h] [rbp+D8h]
  char v61[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v62; // [rsp+250h] [rbp+150h] BYREF
  char v63; // [rsp+258h] [rbp+158h] BYREF

  v63 = a4;
  v62 = a3;
  v4 = (int *)*((_QWORD *)this + 6);
  v7 = v4[21];
  if ( v7 < 0 && v7 == v4[23] )
    v8 = v4 + 22;
  else
    v8 = 0LL;
  wil::ActivityBase<1,35184372088832,5>::zInternalStop((__int64)this);
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v9 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 40), 0x200000000000uLL) )
    {
      v10 = (const CHAR *)*((_QWORD *)v8 + 6);
      v23 = v8[1];
      v37 = &v23;
      v38 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v10);
      v11 = (const CHAR *)*((_QWORD *)v8 + 15);
      v40 = v8 + 14;
      v41 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v11);
      v12 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v25 = *v8;
      v43 = &v25;
      v44 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v12);
      v13 = (const CHAR *)*((_QWORD *)v8 + 8);
      v24 = v8[6];
      v46 = &v24;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v13);
      v14 = (const CHAR *)*((_QWORD *)v8 + 10);
      v21 = v8[18];
      v49 = &v21;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)v8 + 11));
      v15 = (const CHAR *)*((_QWORD *)v8 + 13);
      v22 = v8[24];
      v53 = &v22;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v8 + 14));
      v58 = 1LL;
      v57 = &v62;
      v60 = 1LL;
      v59 = &v63;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, a2);
      TlgWrite(v16, &unk_18061BC65, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v17 = *((_QWORD *)this + 6);
    v18 = *(const struct _TlgProvider_t **)(v17 + 40);
    if ( *(_DWORD *)v18 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v17 + 40), 0x200000000000uLL) )
    {
      v22 = *(_DWORD *)(v19 + 84);
      v27 = &v22;
      v28 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v30 = 4LL;
      v21 = CurrentThreadId;
      v33 = &v63;
      v29 = &v21;
      v32 = 1LL;
      v31 = &v62;
      v34 = 1LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, a2);
      TlgWrite(v18, &unk_18061BBE2, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v26);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread((__int64)this);
}
