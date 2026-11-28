/*
 * XREFs of ?StopActivity@TAR_JumplistChangedForItem@AppResolverTelemetry@@MEAAXXZ @ 0x18004DC90
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x180042B0C (-ReportStopActivity@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAAXJ@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180042C28 (-zInternalStop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180042E10 (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x180044BB8 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall AppResolverTelemetry::TAR_JumplistChangedForItem::StopActivity(
        AppResolverTelemetry::TAR_JumplistChangedForItem *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // r9
  const struct _TlgProvider_t *v6; // rdi
  __int64 v7; // r9
  int v8; // eax
  DWORD CurrentThreadId; // eax
  __int64 v10; // rax
  int v11; // eax
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  int v14; // ecx
  const WCHAR *v15; // rdx
  int v16; // ecx
  const CHAR *v17; // rdx
  DWORD v18; // ecx
  const CHAR *v19; // rdx
  int v20; // ecx
  const CHAR *v21; // rdx
  TraceLoggingHProvider v22; // r10
  DWORD v23; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  int v25; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+44h] [rbp-C4h] BYREF
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v29; // [rsp+78h] [rbp-90h]
  int v30; // [rsp+80h] [rbp-88h]
  int v31; // [rsp+84h] [rbp-84h]
  DWORD *v32; // [rsp+88h] [rbp-80h]
  int v33; // [rsp+90h] [rbp-78h]
  int v34; // [rsp+94h] [rbp-74h]
  char v35[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v36; // [rsp+B8h] [rbp-50h]
  int v37; // [rsp+C0h] [rbp-48h]
  int v38; // [rsp+C4h] [rbp-44h]
  char v39[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v40; // [rsp+D8h] [rbp-30h]
  int v41; // [rsp+E0h] [rbp-28h]
  int v42; // [rsp+E4h] [rbp-24h]
  char v43[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v44; // [rsp+F8h] [rbp-10h]
  int v45; // [rsp+100h] [rbp-8h]
  int v46; // [rsp+104h] [rbp-4h]
  char v47[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v48; // [rsp+118h] [rbp+10h]
  int v49; // [rsp+120h] [rbp+18h]
  int v50; // [rsp+124h] [rbp+1Ch]
  char v51[16]; // [rsp+128h] [rbp+20h] BYREF
  DWORD *v52; // [rsp+138h] [rbp+30h]
  int v53; // [rsp+140h] [rbp+38h]
  int v54; // [rsp+144h] [rbp+3Ch]
  char v55[16]; // [rsp+148h] [rbp+40h] BYREF
  char v56[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v57; // [rsp+168h] [rbp+60h]
  int v58; // [rsp+170h] [rbp+68h]
  int v59; // [rsp+174h] [rbp+6Ch]
  char v60[16]; // [rsp+178h] [rbp+70h] BYREF
  char v61[16]; // [rsp+188h] [rbp+80h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[21];
  if ( v3 < 0 && v3 == v1[23] )
    v4 = v1 + 22;
  else
    v4 = 0LL;
  wil::ActivityBase<1,35184372088832,5>::zInternalStop((__int64)this);
  if ( v4 )
  {
    v10 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v10 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 40), 0x200000000000uLL) )
    {
      v11 = v4[1];
      v12 = (const CHAR *)*((_QWORD *)v4 + 6);
      v38 = 0;
      v25 = v11;
      v36 = &v25;
      v37 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v12);
      v13 = (const CHAR *)*((_QWORD *)v4 + 15);
      v42 = 0;
      v40 = v4 + 14;
      v41 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v13);
      v14 = *v4;
      v15 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v46 = 0;
      v27 = v14;
      v44 = &v27;
      v45 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v15);
      v16 = v4[6];
      v17 = (const CHAR *)*((_QWORD *)v4 + 8);
      v50 = 0;
      v26 = v16;
      v48 = &v26;
      v49 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v17);
      v18 = v4[18];
      v19 = (const CHAR *)*((_QWORD *)v4 + 10);
      v54 = 0;
      v23 = v18;
      v52 = &v23;
      v53 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v4 + 11));
      v20 = v4[24];
      v21 = (const CHAR *)*((_QWORD *)v4 + 13);
      v59 = 0;
      v24 = v20;
      v57 = &v24;
      v58 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *((LPCWSTR *)v4 + 14));
      TlgWrite(v22, &unk_180657A0B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)v35);
    }
  }
  else
  {
    v5 = *((_QWORD *)this + 6);
    v6 = *(const struct _TlgProvider_t **)(v5 + 40);
    if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v5 + 40), 0x200000000000uLL) )
    {
      v8 = *(_DWORD *)(v7 + 84);
      v31 = 0;
      v24 = v8;
      v29 = &v24;
      v30 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v34 = 0;
      v23 = CurrentThreadId;
      v33 = 4;
      v32 = &v23;
      TlgWrite(v6, &unk_1806579C0, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread((__int64)this);
}
