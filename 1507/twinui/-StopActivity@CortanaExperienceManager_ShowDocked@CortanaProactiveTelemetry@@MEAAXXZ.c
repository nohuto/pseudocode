/*
 * XREFs of ?StopActivity@CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@MEAAXXZ @ 0x18001D270
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x18001D188 (-ReportStopActivity@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@AEAAXJ@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?LockExclusive@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800741C4 (-LockExclusive@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1801BC684 (-zInternalStop@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 */

void __fastcall CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked::StopActivity(
        CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rcx
  const struct _TlgProvider_t *v7; // rdi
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
  int v18; // ecx
  const CHAR *v19; // rdx
  int v20; // ecx
  const CHAR *v21; // rdx
  TraceLoggingHProvider v22; // r10
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+48h] [rbp-C0h] BYREF
  int v26; // [rsp+4Ch] [rbp-BCh] BYREF
  int v27; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  PSRWLOCK *v29; // [rsp+78h] [rbp-90h]
  int v30; // [rsp+80h] [rbp-88h]
  int v31; // [rsp+84h] [rbp-84h]
  __int64 *v32; // [rsp+88h] [rbp-80h]
  int v33; // [rsp+90h] [rbp-78h]
  int v34; // [rsp+94h] [rbp-74h]
  _BYTE v35[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v36; // [rsp+B8h] [rbp-50h]
  int v37; // [rsp+C0h] [rbp-48h]
  int v38; // [rsp+C4h] [rbp-44h]
  _BYTE v39[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v40; // [rsp+D8h] [rbp-30h]
  int v41; // [rsp+E0h] [rbp-28h]
  int v42; // [rsp+E4h] [rbp-24h]
  _BYTE v43[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v44; // [rsp+F8h] [rbp-10h]
  int v45; // [rsp+100h] [rbp-8h]
  int v46; // [rsp+104h] [rbp-4h]
  _BYTE v47[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v48; // [rsp+118h] [rbp+10h]
  int v49; // [rsp+120h] [rbp+18h]
  int v50; // [rsp+124h] [rbp+1Ch]
  _BYTE v51[16]; // [rsp+128h] [rbp+20h] BYREF
  __int64 *v52; // [rsp+138h] [rbp+30h]
  int v53; // [rsp+140h] [rbp+38h]
  int v54; // [rsp+144h] [rbp+3Ch]
  _BYTE v55[16]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v56[16]; // [rsp+158h] [rbp+50h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+168h] [rbp+60h]
  int v58; // [rsp+170h] [rbp+68h]
  int v59; // [rsp+174h] [rbp+6Ch]
  _BYTE v60[16]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v61[16]; // [rsp+188h] [rbp+80h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[21];
  if ( v3 < 0 && v3 == v1[23] )
    v4 = v1 + 22;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<1,140737488355328,5>::zInternalStop();
    v10 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v10 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 40), 0x800000000000uLL) )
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
      LODWORD(v23) = v18;
      v52 = &v23;
      v53 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v4 + 11));
      v20 = v4[24];
      v21 = (const CHAR *)*((_QWORD *)v4 + 13);
      v59 = 0;
      LODWORD(SRWLock) = v20;
      p_SRWLock = &SRWLock;
      v58 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *((LPCWSTR *)v4 + 14));
      TlgWrite(v22, &unk_18061D0B3, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)v35);
    }
  }
  else
  {
    wil::ActivityBase<1,140737488355328,5>::LockExclusive(this, &SRWLock);
    v5 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v6 = *((_QWORD *)this + 6);
    v7 = *(const struct _TlgProvider_t **)(v6 + 40);
    if ( *(_DWORD *)v7 > 5u
      && (*((_QWORD *)v7 + 2) & 0x800000000000LL) != 0
      && (*((_QWORD *)v7 + 3) & 0x800000000000LL) == *((_QWORD *)v7 + 3) )
    {
      v8 = *(_DWORD *)(v6 + 84);
      v31 = 0;
      LODWORD(SRWLock) = v8;
      v29 = &SRWLock;
      v30 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v34 = 0;
      LODWORD(v23) = CurrentThreadId;
      v33 = 4;
      v32 = &v23;
      TlgWrite(v7, &unk_18061D05F, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked *)((char *)this + 8));
}
