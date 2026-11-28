/*
 * XREFs of ?StartActivity@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0_N@Z @ 0x1800710F4
 * Callers:
 *     ??$Start@PEBGPEBG_N@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEA_N@Z @ 0x180071F64 (--$Start@PEBGPEBG_N@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@SA-AV.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801BF988 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation::StartActivity(
        SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation *this,
        const WCHAR *a2,
        const WCHAR *a3,
        char a4)
{
  char v7; // di
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rbx
  const WCHAR *v13; // rdx
  __int64 v14; // rax
  const WCHAR *v15; // rcx
  const GUID *v16; // rax
  __int64 v17; // r8
  REGHANDLE v18; // rcx
  int v19; // r10d
  char *v20; // rdi
  DWORD CurrentThreadId; // esi
  unsigned __int64 v22; // rbx
  signed __int64 i; // rcx
  RTL_SRWLOCK *v24; // rcx
  RTL_SRWLOCK *v25; // rcx
  _DWORD *v26; // rax
  signed __int64 v27; // rax
  int v28; // [rsp+30h] [rbp-79h] BYREF
  PSRWLOCK v29; // [rsp+38h] [rbp-71h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-69h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-61h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-49h] BYREF
  int v33; // [rsp+68h] [rbp-41h]
  int v34; // [rsp+6Ch] [rbp-3Dh]
  void *v35; // [rsp+70h] [rbp-39h]
  int v36; // [rsp+78h] [rbp-31h]
  int v37; // [rsp+7Ch] [rbp-2Dh]
  int *v38; // [rsp+80h] [rbp-29h]
  __int64 v39; // [rsp+88h] [rbp-21h]
  const WCHAR *v40; // [rsp+90h] [rbp-19h]
  int v41; // [rsp+98h] [rbp-11h]
  int v42; // [rsp+9Ch] [rbp-Dh]
  const WCHAR *v43; // [rsp+A0h] [rbp-9h]
  int v44; // [rsp+A8h] [rbp-1h]
  int v45; // [rsp+ACh] [rbp+3h]
  char *v46; // [rsp+B0h] [rbp+7h]
  __int64 v47; // [rsp+B8h] [rbp+Fh]
  char v48; // [rsp+128h] [rbp+7Fh] BYREF

  v48 = a4;
  v28 = 0;
  if ( *((_QWORD *)this + 39) )
  {
    v24 = (RTL_SRWLOCK *)*((_QWORD *)this + 39);
    v7 = 1;
    if ( v24 )
      v25 = v24 + 1;
    else
      v25 = 0LL;
    wil::srwlock::lock_exclusive(v25 + 31, &v29);
    p_SRWLock = &v29;
  }
  else
  {
    v7 = 2;
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
  }
  v9 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v7 & 1) != 0 && v29 )
    ReleaseSRWLockExclusive(v29);
  v10 = *((_QWORD *)this + 6);
  v11 = *(_QWORD *)(v10 + 40);
  if ( *(_DWORD *)v11 > 5u
    && (*(_QWORD *)(v11 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v11 + 24) & 0x200000000000LL) == *(_QWORD *)(v11 + 24) )
  {
    EventActivityIdControl(3u, (LPGUID)(v10 + 8));
  }
  else
  {
    *(_QWORD *)(v10 + 8) = 0LL;
  }
  *(_DWORD *)v10 = 1;
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
  v12 = *(_QWORD *)(*((_QWORD *)this + 6) + 40LL);
  if ( *(_DWORD *)v12 > 5u
    && (*(_QWORD *)(v12 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v12 + 24) & 0x200000000000LL) == *(_QWORD *)(v12 + 24) )
  {
    LODWORD(v14) = GetCurrentThreadId();
    v39 = 4LL;
    v28 = v14;
    v38 = &v28;
    v13 = &pszStr1;
    LODWORD(v14) = 0;
    v15 = &pszStr1;
    if ( a2 )
    {
      v15 = a2;
      v14 = -1LL;
      do
        ++v14;
      while ( a2[v14] );
    }
    v40 = v15;
    v41 = 2 * v14 + 2;
    LODWORD(v14) = 0;
    v42 = 0;
    if ( a3 )
    {
      v13 = a3;
      v14 = -1LL;
      do
        ++v14;
      while ( a3[v14] );
    }
    v43 = v13;
    v44 = 2 * v14 + 2;
    v45 = 0;
    v46 = &v48;
    v47 = 1LL;
    v16 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(this);
    v17 = *((_QWORD *)this + 6);
    *(_DWORD *)&EventDescriptor.Level = 261;
    v18 = *(_QWORD *)(v12 + 32);
    UserData = *(unsigned __int16 **)(v12 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18061D678 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0x200000000000LL;
    v33 = *UserData;
    v35 = &unk_18061D683;
    v34 = 2;
    v36 = 101;
    v37 = v19;
    EventWriteTransfer(v18, &EventDescriptor, (LPCGUID)(v17 + 8), v16, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
  {
    v20 = (char *)this + 8;
    CurrentThreadId = GetCurrentThreadId();
    v22 = CurrentThreadId % 0x14uLL;
    for ( i = wil::details::g_threadFailureCallbacks[v22]; i; i = *(_QWORD *)(i + 16) )
    {
      if ( *(_DWORD *)(i + 8) == CurrentThreadId )
        goto LABEL_29;
    }
    v26 = malloc(0x18uLL);
    i = (signed __int64)v26;
    if ( v26 )
    {
      *(_QWORD *)v26 = 0LL;
      v26[2] = CurrentThreadId;
      *((_QWORD *)v26 + 2) = 0LL;
      _m_prefetchw(&wil::details::g_threadFailureCallbacks[v22]);
      do
      {
        v27 = wil::details::g_threadFailureCallbacks[v22];
        *(_QWORD *)(i + 16) = v27;
      }
      while ( v27 != _InterlockedCompareExchange64(&wil::details::g_threadFailureCallbacks[v22], i, v27) );
    }
    else
    {
      i = 0LL;
    }
LABEL_29:
    *(_QWORD *)v20 = i;
    if ( i )
    {
      *((_QWORD *)v20 + 2) = *(_QWORD *)i;
      *(_QWORD *)i = v20;
      *((_DWORD *)v20 + 6) = GetCurrentThreadId();
    }
  }
}
