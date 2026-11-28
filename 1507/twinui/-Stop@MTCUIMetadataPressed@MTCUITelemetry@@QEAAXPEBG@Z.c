/*
 * XREFs of ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBG@Z @ 0x18050ED28
 * Callers:
 *     _lambda_6b3b00fe5805338099d5f550fbc0f256_::operator() @ 0x18050D920 (_lambda_6b3b00fe5805338099d5f550fbc0f256_--operator().c)
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x18050FBA0 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006BBFC (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     ?zInternalStop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180073598 (-zInternalStop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall MTCUITelemetry::MTCUIMetadataPressed::Stop(MTCUITelemetry::MTCUIMetadataPressed *this, const WCHAR *a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rax
  int v8; // eax
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  int v11; // ecx
  const WCHAR *v12; // rdx
  int v13; // ecx
  const CHAR *v14; // rdx
  DWORD v15; // ecx
  const CHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  TraceLoggingHProvider v19; // r10
  __int64 v20; // r9
  const struct _TlgProvider_t *v21; // rdi
  __int64 v22; // r9
  int v23; // eax
  DWORD CurrentThreadId; // eax
  DWORD v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v31; // [rsp+70h] [rbp-90h]
  int v32; // [rsp+78h] [rbp-88h]
  int v33; // [rsp+7Ch] [rbp-84h]
  char v34[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v35; // [rsp+90h] [rbp-70h]
  int v36; // [rsp+98h] [rbp-68h]
  int v37; // [rsp+9Ch] [rbp-64h]
  char v38[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v39; // [rsp+B0h] [rbp-50h]
  int v40; // [rsp+B8h] [rbp-48h]
  int v41; // [rsp+BCh] [rbp-44h]
  char v42[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v43; // [rsp+D0h] [rbp-30h]
  int v44; // [rsp+D8h] [rbp-28h]
  int v45; // [rsp+DCh] [rbp-24h]
  char v46[16]; // [rsp+E0h] [rbp-20h] BYREF
  DWORD *v47; // [rsp+F0h] [rbp-10h]
  int v48; // [rsp+F8h] [rbp-8h]
  int v49; // [rsp+FCh] [rbp-4h]
  char v50[16]; // [rsp+100h] [rbp+0h] BYREF
  char v51[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v52; // [rsp+120h] [rbp+20h]
  int v53; // [rsp+128h] [rbp+28h]
  int v54; // [rsp+12Ch] [rbp+2Ch]
  char v55[16]; // [rsp+130h] [rbp+30h] BYREF
  char v56[16]; // [rsp+140h] [rbp+40h] BYREF
  char v57[16]; // [rsp+150h] [rbp+50h] BYREF
  char v58[32]; // [rsp+160h] [rbp+60h] BYREF
  int *v59; // [rsp+180h] [rbp+80h]
  int v60; // [rsp+188h] [rbp+88h]
  int v61; // [rsp+18Ch] [rbp+8Ch]
  DWORD *v62; // [rsp+190h] [rbp+90h]
  int v63; // [rsp+198h] [rbp+98h]
  int v64; // [rsp+19Ch] [rbp+9Ch]
  char v65[16]; // [rsp+1A0h] [rbp+A0h] BYREF

  v2 = (int *)*((_QWORD *)this + 6);
  v5 = v2[21];
  if ( v5 < 0 && v5 == v2[23] )
    v6 = v2 + 22;
  else
    v6 = 0LL;
  wil::ActivityBase<1,70368744177664,5>::zInternalStop((__int64)this);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v7 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 40), 0x400000000000uLL) )
    {
      v8 = v6[1];
      v9 = (const CHAR *)*((_QWORD *)v6 + 6);
      v33 = 0;
      v27 = v8;
      v31 = &v27;
      v32 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v34, v9);
      v10 = (const CHAR *)*((_QWORD *)v6 + 15);
      v37 = 0;
      v35 = v6 + 14;
      v36 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v10);
      v11 = *v6;
      v12 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v41 = 0;
      v29 = v11;
      v39 = &v29;
      v40 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v12);
      v13 = v6[6];
      v14 = (const CHAR *)*((_QWORD *)v6 + 8);
      v45 = 0;
      v28 = v13;
      v43 = &v28;
      v44 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v14);
      v15 = v6[18];
      v16 = (const CHAR *)*((_QWORD *)v6 + 10);
      v49 = 0;
      v25 = v15;
      v47 = &v25;
      v48 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)v6 + 11));
      v17 = v6[24];
      v18 = (const CHAR *)*((_QWORD *)v6 + 13);
      v54 = 0;
      v26 = v17;
      v52 = &v26;
      v53 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v6 + 14));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, a2);
      TlgWrite(v19, &unk_18062E156, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v20 = *((_QWORD *)this + 6);
    v21 = *(const struct _TlgProvider_t **)(v20 + 40);
    if ( *(_DWORD *)v21 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v20 + 40), 0x400000000000uLL) )
    {
      v23 = *(_DWORD *)(v22 + 84);
      v61 = 0;
      v26 = v23;
      v59 = &v26;
      v60 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v64 = 0;
      v25 = CurrentThreadId;
      v63 = 4;
      v62 = &v25;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, a2);
      TlgWrite(v21, &unk_18062E391, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v58);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread((__int64)this);
}
