/*
 * XREFs of ?StopActivity@Reactivate@SingleViewExperienceTelemetry@@MEAAXXZ @ 0x18006F0F0
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x18006B6F8 (-ReportStopActivity@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAAXJ@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006B930 (-zInternalStop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::Reactivate::StopActivity(
        SingleViewExperienceTelemetry::Reactivate *this)
{
  int *v2; // rbx
  int v3; // eax
  int *v4; // rbx
  char v5; // si
  RTL_SRWLOCK *v6; // rbx
  RTL_SRWLOCK *v7; // rbx
  RTL_SRWLOCK *v8; // rbx
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rbx
  const GUID *v13; // r8
  REGHANDLE v14; // rcx
  __int64 v15; // rax
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  const WCHAR *v18; // rdx
  const CHAR *v19; // rdx
  const CHAR *v20; // rdx
  const CHAR *v21; // rdx
  TraceLoggingHProvider v22; // r10
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  int v29; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-B0h] BYREF
  PSRWLOCK v31; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v34; // [rsp+78h] [rbp-88h]
  int v35; // [rsp+7Ch] [rbp-84h]
  void *v36; // [rsp+80h] [rbp-80h]
  int v37; // [rsp+88h] [rbp-78h]
  int v38; // [rsp+8Ch] [rbp-74h]
  int *v39; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+98h] [rbp-68h]
  DWORD *p_CurrentThreadId; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+A8h] [rbp-58h]
  char v43[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  char v46[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  char v49[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v50; // [rsp+110h] [rbp+10h]
  __int64 v51; // [rsp+118h] [rbp+18h]
  char v52[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v53; // [rsp+130h] [rbp+30h]
  __int64 v54; // [rsp+138h] [rbp+38h]
  char v55[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v56; // [rsp+150h] [rbp+50h]
  __int64 v57; // [rsp+158h] [rbp+58h]
  char v58[16]; // [rsp+160h] [rbp+60h] BYREF
  char v59[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v60; // [rsp+180h] [rbp+80h]
  __int64 v61; // [rsp+188h] [rbp+88h]
  char v62[16]; // [rsp+190h] [rbp+90h] BYREF
  char v63[16]; // [rsp+1A0h] [rbp+A0h] BYREF

  CurrentThreadId = 0;
  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[21];
  if ( v3 < 0 && v3 == v2[23] )
    v4 = v2 + 22;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<1,35184372088832,5>::zInternalStop((__int64)this);
    v15 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v15 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v15 + 40), 0x200000000000uLL) )
    {
      v16 = (const CHAR *)*((_QWORD *)v4 + 6);
      v27 = v4[1];
      v44 = &v27;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v16);
      v17 = (const CHAR *)*((_QWORD *)v4 + 15);
      v47 = v4 + 14;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v17);
      v18 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v25 = *v4;
      v50 = &v25;
      v51 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, v18);
      v19 = (const CHAR *)*((_QWORD *)v4 + 8);
      v29 = v4[6];
      v53 = &v29;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v19);
      v20 = (const CHAR *)*((_QWORD *)v4 + 10);
      v28 = v4[18];
      v56 = &v28;
      v57 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, *((LPCWSTR *)v4 + 11));
      v21 = (const CHAR *)*((_QWORD *)v4 + 13);
      v26 = v4[24];
      v60 = &v26;
      v61 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, *((LPCWSTR *)v4 + 14));
      TlgWrite(v22, &unk_18061EB00, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)v43);
    }
  }
  else
  {
    if ( *((_QWORD *)this + 39) )
    {
      v5 = 1;
      v6 = (RTL_SRWLOCK *)*((_QWORD *)this + 39);
      if ( v6 )
        v7 = v6 + 1;
      else
        v7 = 0LL;
      v8 = v7 + 31;
      AcquireSRWLockExclusive(v8);
      p_SRWLock = &v31;
      v31 = v8;
    }
    else
    {
      v5 = 2;
      SRWLock = 0LL;
      p_SRWLock = &SRWLock;
    }
    v10 = *p_SRWLock;
    *p_SRWLock = 0LL;
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v5 & 1) != 0 && v31 )
      ReleaseSRWLockExclusive(v31);
    **((_DWORD **)this + 6) = 2;
    if ( v10 )
      ReleaseSRWLockExclusive(v10);
    v11 = *((_QWORD *)this + 6);
    v12 = *(_QWORD *)(v11 + 40);
    if ( *(_DWORD *)v12 > 5u
      && (*(_QWORD *)(v12 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v12 + 24) & 0x200000000000LL) == *(_QWORD *)(v12 + 24) )
    {
      v24 = *(_DWORD *)(v11 + 84);
      v39 = &v24;
      v40 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v42 = 4LL;
      v13 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v12 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18061EC02 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v14 = *(_QWORD *)(v12 + 32);
      EventDescriptor.Keyword = 0x200000000000LL;
      v34 = *UserData;
      v36 = &unk_18061EC0D;
      v35 = 2;
      v37 = 47;
      v38 = 1;
      EventWriteTransfer(v14, &EventDescriptor, v13, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((SingleViewExperienceTelemetry::Reactivate *)((char *)this + 8));
}
