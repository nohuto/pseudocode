/*
 * XREFs of ?StopActivity@CortanaExperienceManager_OnViewPropertiesChanging@CortanaProactiveTelemetry@@MEAAXXZ @ 0x180052750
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

void __fastcall CortanaProactiveTelemetry::CortanaExperienceManager_OnViewPropertiesChanging::StopActivity(
        CortanaProactiveTelemetry::CortanaExperienceManager_OnViewPropertiesChanging *this)
{
  int *v2; // rbx
  int v3; // eax
  int *v4; // rbx
  char v5; // si
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbx
  const GUID *v10; // r8
  REGHANDLE v11; // rcx
  __int64 **v12; // rbx
  __int64 *v13; // rax
  __int64 v14; // rax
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
  ULONG UserDataCount; // [rsp+20h] [rbp-E0h]
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+44h] [rbp-BCh] BYREF
  int v32; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-B0h] BYREF
  PSRWLOCK v34; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v37; // [rsp+78h] [rbp-88h]
  int v38; // [rsp+7Ch] [rbp-84h]
  void *v39; // [rsp+80h] [rbp-80h]
  int v40; // [rsp+88h] [rbp-78h]
  int v41; // [rsp+8Ch] [rbp-74h]
  int *v42; // [rsp+90h] [rbp-70h]
  __int64 v43; // [rsp+98h] [rbp-68h]
  DWORD *p_CurrentThreadId; // [rsp+A0h] [rbp-60h]
  __int64 v45; // [rsp+A8h] [rbp-58h]
  _BYTE v46[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+D8h] [rbp-28h]
  _BYTE v49[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v50; // [rsp+F0h] [rbp-10h]
  __int64 v51; // [rsp+F8h] [rbp-8h]
  _BYTE v52[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v53; // [rsp+110h] [rbp+10h]
  __int64 v54; // [rsp+118h] [rbp+18h]
  _BYTE v55[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v56; // [rsp+130h] [rbp+30h]
  __int64 v57; // [rsp+138h] [rbp+38h]
  _BYTE v58[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v59; // [rsp+150h] [rbp+50h]
  __int64 v60; // [rsp+158h] [rbp+58h]
  _BYTE v61[16]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v62[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v63; // [rsp+180h] [rbp+80h]
  __int64 v64; // [rsp+188h] [rbp+88h]
  _BYTE v65[16]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v66[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  CurrentThreadId = 0;
  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[21];
  if ( v3 < 0 && v3 == v2[23] )
    v4 = v2 + 22;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<1,35184372088832,5>::zInternalStop();
    v15 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v15 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v15 + 40), 0x200000000000uLL) )
    {
      v16 = (const CHAR *)*((_QWORD *)v4 + 6);
      v30 = v4[1];
      v47 = &v30;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v16);
      v17 = (const CHAR *)*((_QWORD *)v4 + 15);
      v50 = v4 + 14;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v17);
      v18 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v28 = *v4;
      v53 = &v28;
      v54 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, v18);
      v19 = (const CHAR *)*((_QWORD *)v4 + 8);
      v32 = v4[6];
      v56 = &v32;
      v57 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v19);
      v20 = (const CHAR *)*((_QWORD *)v4 + 10);
      v31 = v4[18];
      v59 = &v31;
      v60 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v4 + 11));
      v21 = (const CHAR *)*((_QWORD *)v4 + 13);
      v29 = v4[24];
      v63 = &v29;
      v64 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCWSTR *)v4 + 14));
      TlgWrite(v22, &unk_18061C9CF, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)v46);
    }
  }
  else
  {
    if ( *((_QWORD *)this + 39) )
    {
      v23 = (RTL_SRWLOCK *)*((_QWORD *)this + 39);
      v5 = 1;
      if ( v23 )
        v24 = v23 + 1;
      else
        v24 = 0LL;
      wil::srwlock::lock_exclusive(v24 + 31, &v34);
      p_SRWLock = &v34;
    }
    else
    {
      v5 = 2;
      SRWLock = 0LL;
      p_SRWLock = &SRWLock;
    }
    v7 = *p_SRWLock;
    *p_SRWLock = 0LL;
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v5 & 1) != 0 && v34 )
      ReleaseSRWLockExclusive(v34);
    **((_DWORD **)this + 6) = 2;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    v8 = *((_QWORD *)this + 6);
    v9 = *(_QWORD *)(v8 + 40);
    if ( *(_DWORD *)v9 > 5u
      && (*(_QWORD *)(v9 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v9 + 24) & 0x200000000000LL) == *(_QWORD *)(v9 + 24) )
    {
      v27 = *(_DWORD *)(v8 + 84);
      v42 = &v27;
      v43 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v45 = 4LL;
      v10 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v9 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18061C96D - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v11 = *(_QWORD *)(v9 + 32);
      EventDescriptor.Keyword = 0x200000000000LL;
      v37 = *UserData;
      v39 = &unk_18061C978;
      v38 = 2;
      v40 = 86;
      v41 = 1;
      EventWriteTransfer(v11, &EventDescriptor, v10, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    v12 = (__int64 **)((char *)this + 8);
    if ( *((_DWORD *)this + 8) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x76D,
        (unsigned int)"internal\\sdk\\inc\\wil\\Result.h",
        (const char *)0x8007029CLL,
        UserDataCount);
    v13 = *v12;
    *((_DWORD *)this + 8) = 0;
    while ( *v13 )
    {
      v14 = **v12;
      if ( (__int64 **)v14 == v12 )
      {
        **v12 = *((_QWORD *)this + 3);
        break;
      }
      v13 = (__int64 *)(v14 + 16);
      *v12 = v13;
    }
    *v12 = 0LL;
  }
}
