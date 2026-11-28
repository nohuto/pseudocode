/*
 * XREFs of ?StartActivity@Reactivate@SingleViewExperienceTelemetry@@QEAAXPEBG00@Z @ 0x18006F340
 * Callers:
 *     ??$Start@PEBGPEBGPEBG@Reactivate@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG00@Z @ 0x180069070 (--$Start@PEBGPEBGPEBG@Reactivate@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG00@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801BF988 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall SingleViewExperienceTelemetry::Reactivate::StartActivity(
        SingleViewExperienceTelemetry::Reactivate *this,
        const WCHAR *a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  char v8; // r15
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // r12
  __int64 v12; // rcx
  __int64 v13; // rbx
  const WCHAR *v14; // rdx
  __int64 v15; // rax
  const WCHAR *v16; // rcx
  const WCHAR *v17; // rcx
  const GUID *v18; // rax
  __int64 v19; // r8
  REGHANDLE v20; // rcx
  _QWORD *v21; // rbx
  DWORD CurrentThreadId; // edi
  unsigned __int64 v23; // r8
  _QWORD *v24; // rcx
  signed __int64 *v25; // rsi
  signed __int64 v26; // rax
  RTL_SRWLOCK *v27; // rcx
  RTL_SRWLOCK *v28; // rcx
  int v29; // [rsp+30h] [rbp-69h] BYREF
  PSRWLOCK v30; // [rsp+38h] [rbp-61h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-51h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-39h] BYREF
  int v34; // [rsp+68h] [rbp-31h]
  int v35; // [rsp+6Ch] [rbp-2Dh]
  void *v36; // [rsp+70h] [rbp-29h]
  int v37; // [rsp+78h] [rbp-21h]
  int v38; // [rsp+7Ch] [rbp-1Dh]
  int *v39; // [rsp+80h] [rbp-19h]
  __int64 v40; // [rsp+88h] [rbp-11h]
  const WCHAR *v41; // [rsp+90h] [rbp-9h]
  int v42; // [rsp+98h] [rbp-1h]
  int v43; // [rsp+9Ch] [rbp+3h]
  const WCHAR *v44; // [rsp+A0h] [rbp+7h]
  int v45; // [rsp+A8h] [rbp+Fh]
  int v46; // [rsp+ACh] [rbp+13h]
  const WCHAR *v47; // [rsp+B0h] [rbp+17h]
  int v48; // [rsp+B8h] [rbp+1Fh]
  int v49; // [rsp+BCh] [rbp+23h]

  v29 = 0;
  if ( *((_QWORD *)this + 39) )
  {
    v27 = (RTL_SRWLOCK *)*((_QWORD *)this + 39);
    v8 = 1;
    if ( v27 )
      v28 = v27 + 1;
    else
      v28 = 0LL;
    wil::srwlock::lock_exclusive(v28 + 31, &v30);
    p_SRWLock = &v30;
  }
  else
  {
    v8 = 2;
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
  }
  v10 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v8 & 1) != 0 && v30 )
    ReleaseSRWLockExclusive(v30);
  v11 = *((_QWORD *)this + 6);
  v12 = *(_QWORD *)(v11 + 40);
  if ( *(_DWORD *)v12 > 5u
    && (*(_QWORD *)(v12 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v12 + 24) & 0x200000000000LL) == *(_QWORD *)(v12 + 24) )
  {
    EventActivityIdControl(3u, (LPGUID)(v11 + 8));
  }
  else
  {
    *(_QWORD *)(v11 + 8) = 0LL;
  }
  *(_DWORD *)v11 = 1;
  if ( v10 )
    ReleaseSRWLockExclusive(v10);
  v13 = *(_QWORD *)(*((_QWORD *)this + 6) + 40LL);
  if ( *(_DWORD *)v13 > 5u
    && (*(_QWORD *)(v13 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v13 + 24) & 0x200000000000LL) == *(_QWORD *)(v13 + 24) )
  {
    LODWORD(v15) = GetCurrentThreadId();
    v40 = 4LL;
    v29 = v15;
    v39 = &v29;
    v14 = &pszStr1;
    LODWORD(v15) = 0;
    v16 = &pszStr1;
    if ( a2 )
    {
      v16 = a2;
      v15 = -1LL;
      do
        ++v15;
      while ( a2[v15] );
    }
    v41 = v16;
    v42 = 2 * v15 + 2;
    LODWORD(v15) = 0;
    v43 = 0;
    v17 = &pszStr1;
    if ( a3 )
    {
      v17 = a3;
      v15 = -1LL;
      do
        ++v15;
      while ( a3[v15] );
    }
    v44 = v17;
    v45 = 2 * v15 + 2;
    LODWORD(v15) = 0;
    v46 = 0;
    if ( a4 )
    {
      v14 = a4;
      v15 = -1LL;
      do
        ++v15;
      while ( a4[v15] );
    }
    v47 = v14;
    v48 = 2 * v15 + 2;
    v49 = 0;
    v18 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(this);
    v19 = *((_QWORD *)this + 6);
    *(_DWORD *)&EventDescriptor.Level = 261;
    v20 = *(_QWORD *)(v13 + 32);
    UserData = *(unsigned __int16 **)(v13 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18061EAB0 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0x200000000000LL;
    v34 = *UserData;
    v36 = &unk_18061EABB;
    v35 = 2;
    v37 = 68;
    v38 = 1;
    EventWriteTransfer(v20, &EventDescriptor, (LPCGUID)(v19 + 8), v18, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
  {
    v21 = (_QWORD *)((char *)this + 8);
    CurrentThreadId = GetCurrentThreadId();
    v23 = CurrentThreadId % 0x14uLL;
    v24 = (_QWORD *)wil::details::g_threadFailureCallbacks[v23];
    v25 = &wil::details::g_threadFailureCallbacks[v23];
    if ( v24 )
    {
      while ( *((_DWORD *)v24 + 2) != CurrentThreadId )
      {
        v24 = (_QWORD *)v24[2];
        if ( !v24 )
          goto LABEL_30;
      }
    }
    else
    {
LABEL_30:
      v24 = malloc(0x18uLL);
      if ( v24 )
      {
        *v24 = 0LL;
        *((_DWORD *)v24 + 2) = CurrentThreadId;
        v24[2] = 0LL;
        _m_prefetchw(v25);
        do
        {
          v26 = *v25;
          v24[2] = *v25;
        }
        while ( v26 != _InterlockedCompareExchange64(v25, (signed __int64)v24, v26) );
      }
      else
      {
        v24 = 0LL;
      }
    }
    *v21 = v24;
    if ( v24 )
    {
      *((_QWORD *)this + 3) = *v24;
      *v24 = v21;
      *((_DWORD *)this + 8) = GetCurrentThreadId();
    }
  }
}
