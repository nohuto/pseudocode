/*
 * XREFs of ?StopActivity@TDLListener_OnAppLifecycleEvent@AppResolverTelemetry@@MEAAXXZ @ 0x180006BF0
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x180042B0C (-ReportStopActivity@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAAXJ@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180042A98 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?zInternalStop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180042C28 (-zInternalStop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180043044 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x180044BB8 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall AppResolverTelemetry::TDLListener_OnAppLifecycleEvent::StopActivity(
        AppResolverTelemetry::TDLListener_OnAppLifecycleEvent *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // r9
  const struct _TlgProvider_t *v7; // rdi
  __int64 v8; // r9
  int v9; // eax
  DWORD CurrentThreadId; // eax
  __int64 v11; // rax
  int v12; // eax
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  int v15; // ecx
  const WCHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  int v19; // ecx
  const CHAR *v20; // rdx
  int v21; // ecx
  const CHAR *v22; // rdx
  TraceLoggingHProvider v23; // r10
  __int64 v24; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  int v28; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  PSRWLOCK *v30; // [rsp+78h] [rbp-90h]
  int v31; // [rsp+80h] [rbp-88h]
  int v32; // [rsp+84h] [rbp-84h]
  __int64 *v33; // [rsp+88h] [rbp-80h]
  int v34; // [rsp+90h] [rbp-78h]
  int v35; // [rsp+94h] [rbp-74h]
  _BYTE v36[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v37; // [rsp+B8h] [rbp-50h]
  int v38; // [rsp+C0h] [rbp-48h]
  int v39; // [rsp+C4h] [rbp-44h]
  _BYTE v40[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v41; // [rsp+D8h] [rbp-30h]
  int v42; // [rsp+E0h] [rbp-28h]
  int v43; // [rsp+E4h] [rbp-24h]
  _BYTE v44[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v45; // [rsp+F8h] [rbp-10h]
  int v46; // [rsp+100h] [rbp-8h]
  int v47; // [rsp+104h] [rbp-4h]
  _BYTE v48[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v49; // [rsp+118h] [rbp+10h]
  int v50; // [rsp+120h] [rbp+18h]
  int v51; // [rsp+124h] [rbp+1Ch]
  _BYTE v52[16]; // [rsp+128h] [rbp+20h] BYREF
  __int64 *v53; // [rsp+138h] [rbp+30h]
  int v54; // [rsp+140h] [rbp+38h]
  int v55; // [rsp+144h] [rbp+3Ch]
  _BYTE v56[16]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v57[16]; // [rsp+158h] [rbp+50h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+168h] [rbp+60h]
  int v59; // [rsp+170h] [rbp+68h]
  int v60; // [rsp+174h] [rbp+6Ch]
  _BYTE v61[16]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v62[16]; // [rsp+188h] [rbp+80h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[21];
  if ( v3 < 0 && v3 == v1[23] )
    v4 = v1 + 22;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<1,35184372088832,5>::zInternalStop();
    v11 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v11 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v11 + 40), 0x200000000000uLL) )
    {
      v12 = v4[1];
      v13 = (const CHAR *)*((_QWORD *)v4 + 6);
      v39 = 0;
      v26 = v12;
      v37 = &v26;
      v38 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v13);
      v14 = (const CHAR *)*((_QWORD *)v4 + 15);
      v43 = 0;
      v41 = v4 + 14;
      v42 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v14);
      v15 = *v4;
      v16 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v47 = 0;
      v28 = v15;
      v45 = &v28;
      v46 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v16);
      v17 = v4[6];
      v18 = (const CHAR *)*((_QWORD *)v4 + 8);
      v51 = 0;
      v27 = v17;
      v49 = &v27;
      v50 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v18);
      v19 = v4[18];
      v20 = (const CHAR *)*((_QWORD *)v4 + 10);
      v55 = 0;
      LODWORD(v24) = v19;
      v53 = &v24;
      v54 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v4 + 11));
      v21 = v4[24];
      v22 = (const CHAR *)*((_QWORD *)v4 + 13);
      v60 = 0;
      LODWORD(SRWLock) = v21;
      p_SRWLock = &SRWLock;
      v59 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v22);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v4 + 14));
      TlgWrite(v23, &unk_180656C97, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)v36);
    }
  }
  else
  {
    wil::ActivityBase<1,0,5>::LockExclusive(this, &SRWLock);
    v5 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v6 = *((_QWORD *)this + 6);
    v7 = *(const struct _TlgProvider_t **)(v6 + 40);
    if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 40), 0x200000000000uLL) )
    {
      v9 = *(_DWORD *)(v8 + 84);
      v32 = 0;
      LODWORD(SRWLock) = v9;
      v30 = &SRWLock;
      v31 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v35 = 0;
      LODWORD(v24) = CurrentThreadId;
      v34 = 4;
      v33 = &v24;
      TlgWrite(v7, &unk_180656BB0, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AppResolverTelemetry::TDLListener_OnAppLifecycleEvent *)((char *)this + 8));
}
