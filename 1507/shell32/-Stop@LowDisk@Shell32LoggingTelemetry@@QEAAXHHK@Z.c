/*
 * XREFs of ?Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z @ 0x18021BB58
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18021C830 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180043044 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x180044BB8 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180120BC0 (-zInternalStop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall Shell32LoggingTelemetry::LowDisk::Stop(Shell32LoggingTelemetry::LowDisk *this, int a2, int a3, int a4)
{
  int *v4; // rsi
  int v7; // eax
  int *v8; // rsi
  __int64 v9; // rax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  TraceLoggingHProvider v16; // r10
  __int64 v17; // r9
  const struct _TlgProvider_t *v18; // rsi
  __int64 v19; // r9
  DWORD CurrentThreadId; // eax
  int v21; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v22; // [rsp+3Ch] [rbp-CCh] BYREF
  int v23; // [rsp+40h] [rbp-C8h] BYREF
  int v24; // [rsp+44h] [rbp-C4h] BYREF
  int v25; // [rsp+48h] [rbp-C0h] BYREF
  int v26; // [rsp+4Ch] [rbp-BCh] BYREF
  char v27[24]; // [rsp+58h] [rbp-B0h] BYREF
  int *v28; // [rsp+78h] [rbp-90h]
  __int64 v29; // [rsp+80h] [rbp-88h]
  DWORD *v30; // [rsp+88h] [rbp-80h]
  __int64 v31; // [rsp+90h] [rbp-78h]
  int *v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  int *v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  int *v36; // [rsp+B8h] [rbp-50h]
  __int64 v37; // [rsp+C0h] [rbp-48h]
  char pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  int *v39; // [rsp+E8h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-18h]
  char v41[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  char v44[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v45; // [rsp+128h] [rbp+20h]
  __int64 v46; // [rsp+130h] [rbp+28h]
  char v47[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v48; // [rsp+148h] [rbp+40h]
  __int64 v49; // [rsp+150h] [rbp+48h]
  char v50[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v51; // [rsp+168h] [rbp+60h]
  __int64 v52; // [rsp+170h] [rbp+68h]
  char v53[16]; // [rsp+178h] [rbp+70h] BYREF
  char v54[16]; // [rsp+188h] [rbp+80h] BYREF
  DWORD *v55; // [rsp+198h] [rbp+90h]
  __int64 v56; // [rsp+1A0h] [rbp+98h]
  char v57[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v58[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  int *v59; // [rsp+1C8h] [rbp+C0h]
  __int64 v60; // [rsp+1D0h] [rbp+C8h]
  int *v61; // [rsp+1D8h] [rbp+D0h]
  __int64 v62; // [rsp+1E0h] [rbp+D8h]
  int *v63; // [rsp+1E8h] [rbp+E0h]
  __int64 v64; // [rsp+1F0h] [rbp+E8h]
  int v65; // [rsp+240h] [rbp+138h] BYREF
  int v66; // [rsp+248h] [rbp+140h] BYREF

  v66 = a3;
  v65 = a2;
  v4 = (int *)*((_QWORD *)this + 6);
  v7 = v4[21];
  if ( v7 < 0 && v7 == v4[23] )
    v8 = v4 + 22;
  else
    v8 = 0LL;
  wil::ActivityBase<1,70368744177664,5>::zInternalStop((__int64)this);
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v9 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 40), 0x400000000000uLL) )
    {
      v10 = (const CHAR *)*((_QWORD *)v8 + 6);
      v25 = v8[1];
      v39 = &v25;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v10);
      v11 = (const CHAR *)*((_QWORD *)v8 + 15);
      v42 = v8 + 14;
      v43 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v11);
      v12 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v24 = *v8;
      v45 = &v24;
      v46 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v12);
      v13 = (const CHAR *)*((_QWORD *)v8 + 8);
      v26 = v8[6];
      v48 = &v26;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v13);
      v14 = (const CHAR *)*((_QWORD *)v8 + 10);
      v21 = v8[18];
      v51 = &v21;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCWSTR *)v8 + 11));
      v15 = (const CHAR *)*((_QWORD *)v8 + 13);
      v22 = v8[24];
      v55 = &v22;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v8 + 14));
      v60 = 4LL;
      v61 = &v66;
      v59 = &v65;
      v63 = &v23;
      v62 = 4LL;
      v23 = a4;
      v64 = 4LL;
      TlgWrite(v16, &unk_180650A26, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v17 = *((_QWORD *)this + 6);
    v18 = *(const struct _TlgProvider_t **)(v17 + 40);
    if ( *(_DWORD *)v18 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v17 + 40), 0x400000000000uLL) )
    {
      v23 = *(_DWORD *)(v19 + 84);
      v28 = &v23;
      v29 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v31 = 4LL;
      v22 = CurrentThreadId;
      v33 = 4LL;
      v30 = &v22;
      v32 = &v65;
      v34 = &v66;
      v36 = &v21;
      v35 = 4LL;
      v21 = a4;
      v37 = 4LL;
      TlgWrite(v18, &unk_1806509C2, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v27);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((Shell32LoggingTelemetry::LowDisk *)((char *)this + 8));
}
