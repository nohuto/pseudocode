/*
 * XREFs of ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x180273D34
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180274EF8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006BBFC (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     ?zInternalStop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180073598 (-zInternalStop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetStopResult@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXJPEAJ@Z @ 0x180273B54 (-SetStopResult@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXJPEAJ@Z.c)
 */

void __fastcall OpenWithTelemetry::OpenWithDialogActivity::Stop(
        OpenWithTelemetry::OpenWithDialogActivity *this,
        int a2,
        RTL_SRWLOCK *a3)
{
  int *v4; // rdi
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
  DWORD v25; // [rsp+38h] [rbp-D0h] BYREF
  int v26; // [rsp+3Ch] [rbp-CCh] BYREF
  int v27; // [rsp+40h] [rbp-C8h] BYREF
  int v28; // [rsp+44h] [rbp-C4h] BYREF
  int v29; // [rsp+48h] [rbp-C0h] BYREF
  char v30[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v31; // [rsp+78h] [rbp-90h]
  int v32; // [rsp+80h] [rbp-88h]
  int v33; // [rsp+84h] [rbp-84h]
  DWORD *v34; // [rsp+88h] [rbp-80h]
  int v35; // [rsp+90h] [rbp-78h]
  int v36; // [rsp+94h] [rbp-74h]
  char pData[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v38; // [rsp+B8h] [rbp-50h]
  int v39; // [rsp+C0h] [rbp-48h]
  int v40; // [rsp+C4h] [rbp-44h]
  char v41[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v42; // [rsp+D8h] [rbp-30h]
  int v43; // [rsp+E0h] [rbp-28h]
  int v44; // [rsp+E4h] [rbp-24h]
  char v45[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v46; // [rsp+F8h] [rbp-10h]
  int v47; // [rsp+100h] [rbp-8h]
  int v48; // [rsp+104h] [rbp-4h]
  char v49[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v50; // [rsp+118h] [rbp+10h]
  int v51; // [rsp+120h] [rbp+18h]
  int v52; // [rsp+124h] [rbp+1Ch]
  char v53[16]; // [rsp+128h] [rbp+20h] BYREF
  DWORD *v54; // [rsp+138h] [rbp+30h]
  int v55; // [rsp+140h] [rbp+38h]
  int v56; // [rsp+144h] [rbp+3Ch]
  char v57[16]; // [rsp+148h] [rbp+40h] BYREF
  char v58[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v59; // [rsp+168h] [rbp+60h]
  int v60; // [rsp+170h] [rbp+68h]
  int v61; // [rsp+174h] [rbp+6Ch]
  char v62[16]; // [rsp+178h] [rbp+70h] BYREF
  char v63[16]; // [rsp+188h] [rbp+80h] BYREF

  if ( (_BYTE)a3 && a2 == -2147023673 )
    a2 = 0;
  wil::ActivityBase<1,70368744177664,5>::SetStopResult((__int64)this, a2, a3);
  v4 = (int *)*((_QWORD *)this + 6);
  v5 = v4[21];
  if ( v5 < 0 && v5 == v4[23] )
    v6 = v4 + 22;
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
      v40 = 0;
      v27 = v8;
      v38 = &v27;
      v39 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v9);
      v10 = (const CHAR *)*((_QWORD *)v6 + 15);
      v44 = 0;
      v42 = v6 + 14;
      v43 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v10);
      v11 = *v6;
      v12 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v48 = 0;
      v29 = v11;
      v46 = &v29;
      v47 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v12);
      v13 = v6[6];
      v14 = (const CHAR *)*((_QWORD *)v6 + 8);
      v52 = 0;
      v28 = v13;
      v50 = &v28;
      v51 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v14);
      v15 = v6[18];
      v16 = (const CHAR *)*((_QWORD *)v6 + 10);
      v56 = 0;
      v25 = v15;
      v54 = &v25;
      v55 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v6 + 11));
      v17 = v6[24];
      v18 = (const CHAR *)*((_QWORD *)v6 + 13);
      v61 = 0;
      v26 = v17;
      v59 = &v26;
      v60 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, *((LPCWSTR *)v6 + 14));
      TlgWrite(v19, &unk_18062244B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v20 = *((_QWORD *)this + 6);
    v21 = *(const struct _TlgProvider_t **)(v20 + 40);
    if ( *(_DWORD *)v21 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v20 + 40), 0x400000000000uLL) )
    {
      v23 = *(_DWORD *)(v22 + 84);
      v33 = 0;
      v26 = v23;
      v31 = &v26;
      v32 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v36 = 0;
      v25 = CurrentThreadId;
      v35 = 4;
      v34 = &v25;
      TlgWrite(v21, &unk_180622684, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread((__int64)this);
}
