/*
 * XREFs of ?StartActivity@CortanaExperienceManager_OnViewPropertiesChanging@CortanaProactiveTelemetry@@QEAAXXZ @ 0x180052964
 * Callers:
 *     ??$Start@$$$V@CortanaExperienceManager_OnViewPropertiesChanging@CortanaProactiveTelemetry@@SA?AV01@XZ @ 0x180052608 (--$Start@$$$V@CortanaExperienceManager_OnViewPropertiesChanging@CortanaProactiveTelemetry@@SA-AV.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?GetLocal@?$ThreadStorage@PEAVThreadFailureCallbackHolder@details@wil@@$0BE@@details@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@23@_N@Z @ 0x180052B74 (-GetLocal@-$ThreadStorage@PEAVThreadFailureCallbackHolder@details@wil@@$0BE@@details@wil@@QEAAPE.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801BF988 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall CortanaProactiveTelemetry::CortanaExperienceManager_OnViewPropertiesChanging::StartActivity(
        CortanaProactiveTelemetry::CortanaExperienceManager_OnViewPropertiesChanging *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  PSRWLOCK *p_SRWLock; // rax
  char v6; // si
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rbx
  DWORD CurrentThreadId; // eax
  const GUID *v12; // rax
  __int64 v13; // r8
  REGHANDLE v14; // rcx
  char *v15; // rdi
  _QWORD *Local; // rax
  RTL_SRWLOCK *v17; // rcx
  DWORD v18; // [rsp+30h] [rbp-19h] BYREF
  PSRWLOCK v19; // [rsp+38h] [rbp-11h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-9h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-1h] BYREF
  unsigned __int16 *UserData; // [rsp+58h] [rbp+Fh] BYREF
  int v23; // [rsp+60h] [rbp+17h]
  int v24; // [rsp+64h] [rbp+1Bh]
  void *v25; // [rsp+68h] [rbp+1Fh]
  int v26; // [rsp+70h] [rbp+27h]
  int v27; // [rsp+74h] [rbp+2Bh]
  DWORD *v28; // [rsp+78h] [rbp+2Fh]
  int v29; // [rsp+80h] [rbp+37h]
  int v30; // [rsp+84h] [rbp+3Bh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v18 = 0;
  if ( *((_QWORD *)this + 39) )
  {
    v17 = (RTL_SRWLOCK *)*((_QWORD *)this + 39);
    v6 = 1;
    if ( v17 )
      ++v17;
    wil::srwlock::lock_exclusive(v17 + 31, &v19);
    p_SRWLock = &v19;
  }
  else
  {
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
    v6 = 2;
  }
  v7 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v6 & 1) != 0 && v19 )
    ReleaseSRWLockExclusive(v19);
  v8 = *((_QWORD *)this + 6);
  v9 = *(_QWORD *)(v8 + 40);
  if ( *(_DWORD *)v9 > 5u
    && (*(_QWORD *)(v9 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v9 + 24) & 0x200000000000LL) == *(_QWORD *)(v9 + 24) )
  {
    EventActivityIdControl(3u, (LPGUID)(v8 + 8));
  }
  else
  {
    *(_QWORD *)(v8 + 8) = 0LL;
  }
  *(_DWORD *)v8 = 1;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  v10 = *(_QWORD *)(*((_QWORD *)this + 6) + 40LL);
  if ( *(_DWORD *)v10 > 5u
    && (*(_QWORD *)(v10 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v10 + 24) & 0x200000000000LL) == *(_QWORD *)(v10 + 24) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v30 = 0;
    v18 = CurrentThreadId;
    v28 = &v18;
    v29 = 4;
    v12 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(this);
    EventDescriptor.Keyword = 0x200000000000LL;
    v13 = *((_QWORD *)this + 6);
    UserData = *(unsigned __int16 **)(v10 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18061C914 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v14 = *(_QWORD *)(v10 + 32);
    v23 = *UserData;
    v25 = &unk_18061C91F;
    v24 = 2;
    v26 = 77;
    v27 = 1;
    EventWriteTransfer(v14, &EventDescriptor, (LPCGUID)(v13 + 8), v12, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
  {
    v15 = (char *)this + 8;
    if ( *((_DWORD *)v15 + 6) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x759,
        (unsigned int)"internal\\sdk\\inc\\wil\\Result.h",
        a4);
      __debugbreak();
    }
    LOBYTE(a2) = 1;
    Local = (_QWORD *)wil::details::ThreadStorage<wil::details::ThreadFailureCallbackHolder *,20>::GetLocal(v9, a2);
    *(_QWORD *)v15 = Local;
    if ( Local )
    {
      *((_QWORD *)v15 + 2) = *Local;
      *Local = v15;
      *((_DWORD *)v15 + 6) = GetCurrentThreadId();
    }
  }
}
