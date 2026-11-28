/*
 * XREFs of ?Stop@MTCUISendMediaCommand@MTCUITelemetry@@QEAAXPEBG0@Z @ 0x18050EFB0
 * Callers:
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x18050E02C (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18050E36C (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x18050E60C (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006BBFC (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     ?zInternalStop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180073598 (-zInternalStop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall MTCUITelemetry::MTCUISendMediaCommand::Stop(
        MTCUITelemetry::MTCUISendMediaCommand *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  int *v3; // rdi
  int v7; // eax
  int *v8; // rdi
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
  __int64 v22; // r9
  const struct _TlgProvider_t *v23; // rdi
  __int64 v24; // r9
  int v25; // eax
  DWORD CurrentThreadId; // eax
  DWORD v27; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  int v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+3Ch] [rbp-C4h] BYREF
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v33; // [rsp+70h] [rbp-90h]
  int v34; // [rsp+78h] [rbp-88h]
  int v35; // [rsp+7Ch] [rbp-84h]
  char v36[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+98h] [rbp-68h]
  int v39; // [rsp+9Ch] [rbp-64h]
  char v40[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v41; // [rsp+B0h] [rbp-50h]
  int v42; // [rsp+B8h] [rbp-48h]
  int v43; // [rsp+BCh] [rbp-44h]
  char v44[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v45; // [rsp+D0h] [rbp-30h]
  int v46; // [rsp+D8h] [rbp-28h]
  int v47; // [rsp+DCh] [rbp-24h]
  char v48[16]; // [rsp+E0h] [rbp-20h] BYREF
  DWORD *v49; // [rsp+F0h] [rbp-10h]
  int v50; // [rsp+F8h] [rbp-8h]
  int v51; // [rsp+FCh] [rbp-4h]
  char v52[16]; // [rsp+100h] [rbp+0h] BYREF
  char v53[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v54; // [rsp+120h] [rbp+20h]
  int v55; // [rsp+128h] [rbp+28h]
  int v56; // [rsp+12Ch] [rbp+2Ch]
  char v57[16]; // [rsp+130h] [rbp+30h] BYREF
  char v58[16]; // [rsp+140h] [rbp+40h] BYREF
  char v59[16]; // [rsp+150h] [rbp+50h] BYREF
  char v60[16]; // [rsp+160h] [rbp+60h] BYREF
  char v61[32]; // [rsp+170h] [rbp+70h] BYREF
  int *v62; // [rsp+190h] [rbp+90h]
  int v63; // [rsp+198h] [rbp+98h]
  int v64; // [rsp+19Ch] [rbp+9Ch]
  DWORD *v65; // [rsp+1A0h] [rbp+A0h]
  int v66; // [rsp+1A8h] [rbp+A8h]
  int v67; // [rsp+1ACh] [rbp+ACh]
  char v68[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v69[16]; // [rsp+1C0h] [rbp+C0h] BYREF

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[21];
  if ( v7 < 0 && v7 == v3[23] )
    v8 = v3 + 22;
  else
    v8 = 0LL;
  wil::ActivityBase<1,70368744177664,5>::zInternalStop((__int64)this);
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v9 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 40), 0x400000000000uLL) )
    {
      v10 = v8[1];
      v11 = (const CHAR *)*((_QWORD *)v8 + 6);
      v35 = 0;
      v29 = v10;
      v33 = &v29;
      v34 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v11);
      v12 = (const CHAR *)*((_QWORD *)v8 + 15);
      v39 = 0;
      v37 = v8 + 14;
      v38 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v12);
      v13 = *v8;
      v14 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v43 = 0;
      v31 = v13;
      v41 = &v31;
      v42 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v14);
      v15 = v8[6];
      v16 = (const CHAR *)*((_QWORD *)v8 + 8);
      v47 = 0;
      v30 = v15;
      v45 = &v30;
      v46 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v16);
      v17 = v8[18];
      v18 = (const CHAR *)*((_QWORD *)v8 + 10);
      v51 = 0;
      v27 = v17;
      v49 = &v27;
      v50 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)v8 + 11));
      v19 = v8[24];
      v20 = (const CHAR *)*((_QWORD *)v8 + 13);
      v56 = 0;
      v28 = v19;
      v54 = &v28;
      v55 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v8 + 14));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, a3);
      TlgWrite(v21, &unk_18062E269, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v22 = *((_QWORD *)this + 6);
    v23 = *(const struct _TlgProvider_t **)(v22 + 40);
    if ( *(_DWORD *)v23 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v22 + 40), 0x400000000000uLL) )
    {
      v25 = *(_DWORD *)(v24 + 84);
      v64 = 0;
      v28 = v25;
      v62 = &v28;
      v63 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v67 = 0;
      v27 = CurrentThreadId;
      v66 = 4;
      v65 = &v27;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, a3);
      TlgWrite(v23, &unk_18062E3DD, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v61);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread((__int64)this);
}
