/*
 * XREFs of ?StartActivity@OnPropertyChanged@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x18006C900
 * Callers:
 *     ??$Start@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0@Z @ 0x18006B128 (--$Start@PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801BF988 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall SingleViewExperienceTelemetry::OnPropertyChanged::StartActivity(
        SingleViewExperienceTelemetry::OnPropertyChanged *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  char v6; // r14
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rbx
  const WCHAR *v12; // rdx
  __int64 v13; // rax
  const WCHAR *v14; // rcx
  const GUID *v15; // rax
  __int64 v16; // r8
  REGHANDLE v17; // rcx
  _QWORD *v18; // rbx
  DWORD CurrentThreadId; // edi
  unsigned __int64 v20; // r8
  _QWORD *v21; // rcx
  signed __int64 *v22; // rsi
  RTL_SRWLOCK *v23; // rcx
  RTL_SRWLOCK *v24; // rcx
  signed __int64 v25; // rax
  int v26; // [rsp+30h] [rbp-59h] BYREF
  PSRWLOCK v27; // [rsp+38h] [rbp-51h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-29h] BYREF
  int v31; // [rsp+68h] [rbp-21h]
  int v32; // [rsp+6Ch] [rbp-1Dh]
  void *v33; // [rsp+70h] [rbp-19h]
  int v34; // [rsp+78h] [rbp-11h]
  int v35; // [rsp+7Ch] [rbp-Dh]
  int *v36; // [rsp+80h] [rbp-9h]
  __int64 v37; // [rsp+88h] [rbp-1h]
  const WCHAR *v38; // [rsp+90h] [rbp+7h]
  int v39; // [rsp+98h] [rbp+Fh]
  int v40; // [rsp+9Ch] [rbp+13h]
  const WCHAR *v41; // [rsp+A0h] [rbp+17h]
  int v42; // [rsp+A8h] [rbp+1Fh]
  int v43; // [rsp+ACh] [rbp+23h]

  v26 = 0;
  if ( *((_QWORD *)this + 39) )
  {
    v23 = (RTL_SRWLOCK *)*((_QWORD *)this + 39);
    v6 = 1;
    if ( v23 )
      v24 = v23 + 1;
    else
      v24 = 0LL;
    wil::srwlock::lock_exclusive(v24 + 31, &v27);
    p_SRWLock = &v27;
  }
  else
  {
    v6 = 2;
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
  }
  v8 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v6 & 1) != 0 && v27 )
    ReleaseSRWLockExclusive(v27);
  v9 = *((_QWORD *)this + 6);
  v10 = *(_QWORD *)(v9 + 40);
  if ( *(_DWORD *)v10 > 5u
    && (*(_QWORD *)(v10 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v10 + 24) & 0x200000000000LL) == *(_QWORD *)(v10 + 24) )
  {
    EventActivityIdControl(3u, (LPGUID)(v9 + 8));
  }
  else
  {
    *(_QWORD *)(v9 + 8) = 0LL;
  }
  *(_DWORD *)v9 = 1;
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
  v11 = *(_QWORD *)(*((_QWORD *)this + 6) + 40LL);
  if ( *(_DWORD *)v11 > 5u
    && (*(_QWORD *)(v11 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v11 + 24) & 0x200000000000LL) == *(_QWORD *)(v11 + 24) )
  {
    LODWORD(v13) = GetCurrentThreadId();
    v37 = 4LL;
    v12 = &pszStr1;
    v26 = v13;
    v36 = &v26;
    LODWORD(v13) = 0;
    v14 = &pszStr1;
    if ( a2 )
    {
      v14 = a2;
      v13 = -1LL;
      do
        ++v13;
      while ( a2[v13] );
    }
    v38 = v14;
    v39 = 2 * v13 + 2;
    LODWORD(v13) = 0;
    v40 = 0;
    if ( a3 )
    {
      v12 = a3;
      v13 = -1LL;
      do
        ++v13;
      while ( a3[v13] );
    }
    v41 = v12;
    v42 = 2 * v13 + 2;
    v43 = 0;
    v15 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(this);
    v16 = *((_QWORD *)this + 6);
    *(_DWORD *)&EventDescriptor.Level = 261;
    v17 = *(_QWORD *)(v11 + 32);
    UserData = *(unsigned __int16 **)(v11 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18061D8C1 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0x200000000000LL;
    v31 = *UserData;
    v33 = &unk_18061D8CC;
    v32 = 2;
    v34 = 64;
    v35 = 1;
    EventWriteTransfer(v17, &EventDescriptor, (LPCGUID)(v16 + 8), v15, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
  {
    v18 = (_QWORD *)((char *)this + 8);
    CurrentThreadId = GetCurrentThreadId();
    v20 = CurrentThreadId % 0x14uLL;
    v21 = (_QWORD *)wil::details::g_threadFailureCallbacks[v20];
    v22 = &wil::details::g_threadFailureCallbacks[v20];
    if ( v21 )
    {
      while ( *((_DWORD *)v21 + 2) != CurrentThreadId )
      {
        v21 = (_QWORD *)v21[2];
        if ( !v21 )
          goto LABEL_38;
      }
    }
    else
    {
LABEL_38:
      v21 = malloc(0x18uLL);
      if ( v21 )
      {
        *v21 = 0LL;
        *((_DWORD *)v21 + 2) = CurrentThreadId;
        v21[2] = 0LL;
        _m_prefetchw(v22);
        do
        {
          v25 = *v22;
          v21[2] = *v22;
        }
        while ( v25 != _InterlockedCompareExchange64(v22, (signed __int64)v21, v25) );
      }
      else
      {
        v21 = 0LL;
      }
    }
    *v18 = v21;
    if ( v21 )
    {
      *((_QWORD *)this + 3) = *v21;
      *v21 = v18;
      *((_DWORD *)this + 8) = GetCurrentThreadId();
    }
  }
}
