/*
 * XREFs of ?StopActivity@OnPropertyChanged@SingleViewExperienceTelemetry@@MEAAXXZ @ 0x18006C6E0
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x18006B6F8 (-ReportStopActivity@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAAXJ@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?zInternalStop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18006B930 (-zInternalStop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801C0DAC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall SingleViewExperienceTelemetry::OnPropertyChanged::StopActivity(
        SingleViewExperienceTelemetry::OnPropertyChanged *this)
{
  int *v2; // rax
  int v3; // ecx
  char v4; // si
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rbx
  const GUID *v9; // r8
  REGHANDLE v10; // rcx
  __int64 **v11; // rbx
  __int64 *v12; // rax
  __int64 v13; // rax
  int *v14; // rbx
  __int64 v15; // rax
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  const WCHAR *v18; // rdx
  const CHAR *v19; // rdx
  const CHAR *v20; // rdx
  const CHAR *v21; // rdx
  TraceLoggingHProvider v22; // r10
  RTL_SRWLOCK *v23; // rcx
  RTL_SRWLOCK *v24; // rcx
  __int64 *v25; // rax
  ULONG UserDataCount; // [rsp+20h] [rbp-E0h]
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  int v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+3Ch] [rbp-C4h] BYREF
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  int v33; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-B0h] BYREF
  PSRWLOCK v35; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+78h] [rbp-88h]
  int v39; // [rsp+7Ch] [rbp-84h]
  void *v40; // [rsp+80h] [rbp-80h]
  int v41; // [rsp+88h] [rbp-78h]
  int v42; // [rsp+8Ch] [rbp-74h]
  int *v43; // [rsp+90h] [rbp-70h]
  __int64 v44; // [rsp+98h] [rbp-68h]
  DWORD *p_CurrentThreadId; // [rsp+A0h] [rbp-60h]
  __int64 v46; // [rsp+A8h] [rbp-58h]
  _BYTE v47[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  _BYTE v50[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v51; // [rsp+F0h] [rbp-10h]
  __int64 v52; // [rsp+F8h] [rbp-8h]
  _BYTE v53[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v54; // [rsp+110h] [rbp+10h]
  __int64 v55; // [rsp+118h] [rbp+18h]
  _BYTE v56[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v57; // [rsp+130h] [rbp+30h]
  __int64 v58; // [rsp+138h] [rbp+38h]
  _BYTE v59[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v60; // [rsp+150h] [rbp+50h]
  __int64 v61; // [rsp+158h] [rbp+58h]
  _BYTE v62[16]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v63[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v64; // [rsp+180h] [rbp+80h]
  __int64 v65; // [rsp+188h] [rbp+88h]
  _BYTE v66[16]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v67[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  CurrentThreadId = 0;
  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[21];
  if ( v3 >= 0 || v3 != v2[23] || (v14 = v2 + 22, v2 == (int *)-88LL) )
  {
    if ( *((_QWORD *)this + 39) )
    {
      v23 = (RTL_SRWLOCK *)*((_QWORD *)this + 39);
      v4 = 1;
      if ( v23 )
        v24 = v23 + 1;
      else
        v24 = 0LL;
      wil::srwlock::lock_exclusive(v24 + 31, &v35);
      p_SRWLock = &v35;
    }
    else
    {
      v4 = 2;
      SRWLock = 0LL;
      p_SRWLock = &SRWLock;
    }
    v6 = *p_SRWLock;
    *p_SRWLock = 0LL;
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v4 & 1) != 0 && v35 )
      ReleaseSRWLockExclusive(v35);
    **((_DWORD **)this + 6) = 2;
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
    v7 = *((_QWORD *)this + 6);
    v8 = *(_QWORD *)(v7 + 40);
    if ( *(_DWORD *)v8 > 5u
      && (*(_QWORD *)(v8 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v8 + 24) & 0x200000000000LL) == *(_QWORD *)(v8 + 24) )
    {
      v28 = *(_DWORD *)(v7 + 84);
      v43 = &v28;
      v44 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v46 = 4LL;
      v9 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v8 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18061E939 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v10 = *(_QWORD *)(v8 + 32);
      EventDescriptor.Keyword = 0x200000000000LL;
      v38 = *UserData;
      v40 = &unk_18061E944;
      v39 = 2;
      v41 = 54;
      v42 = 1;
      EventWriteTransfer(v10, &EventDescriptor, v9, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else
  {
    wil::ActivityBase<1,35184372088832,5>::zInternalStop((__int64)this);
    v15 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v15 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v15 + 40), 0x200000000000uLL) )
    {
      v16 = (const CHAR *)*((_QWORD *)v14 + 6);
      v31 = v14[1];
      v48 = &v31;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v16);
      v17 = (const CHAR *)*((_QWORD *)v14 + 15);
      v51 = v14 + 14;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v17);
      v18 = (const WCHAR *)*((_QWORD *)v14 + 2);
      v29 = *v14;
      v54 = &v29;
      v55 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, v18);
      v19 = (const CHAR *)*((_QWORD *)v14 + 8);
      v33 = v14[6];
      v57 = &v33;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v19);
      v20 = (const CHAR *)*((_QWORD *)v14 + 10);
      v32 = v14[18];
      v60 = &v32;
      v61 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, *((LPCWSTR *)v14 + 11));
      v21 = (const CHAR *)*((_QWORD *)v14 + 13);
      v30 = v14[24];
      v64 = &v30;
      v65 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v14 + 14));
      TlgWrite(v22, &unk_18061E830, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)v47);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    v11 = (__int64 **)((char *)this + 8);
    if ( *((_DWORD *)this + 8) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x76D,
        (unsigned int)"internal\\sdk\\inc\\wil\\Result.h",
        (const char *)0x8007029CLL,
        UserDataCount);
    v12 = *v11;
    *((_DWORD *)this + 8) = 0;
    if ( *v12 )
    {
      while ( 1 )
      {
        v13 = **v11;
        if ( (__int64 **)v13 == v11 )
          break;
        v25 = (__int64 *)(v13 + 16);
        *v11 = v25;
        if ( !*v25 )
          goto LABEL_20;
      }
      **v11 = *((_QWORD *)this + 3);
    }
LABEL_20:
    *v11 = 0LL;
  }
}
