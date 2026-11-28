/*
 * XREFs of ?StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0I_N11@Z @ 0x180072668
 * Callers:
 *     ??$Start@PEBGPEBGI_N_NAEA_N@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAI$$QEA_N2AEA_N@Z @ 0x180073080 (--$Start@PEBGPEBGI_N_NAEA_N@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@SA-.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800691D0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006B640 (-LockExclusive@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::StartActivity(
        SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *this,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        bool a5,
        bool a6,
        bool a7)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rdi
  const struct _TlgProvider_t *v14; // rcx
  RTL_SRWLOCK *v15; // rcx
  __int64 v16; // rdi
  const WCHAR *v17; // rdx
  __int64 v18; // rax
  const WCHAR *v19; // rcx
  const GUID *v20; // rax
  __int64 v21; // r8
  REGHANDLE v22; // rcx
  int v23; // [rsp+38h] [rbp-A1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-99h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-89h] BYREF
  unsigned __int16 *UserData; // [rsp+58h] [rbp-81h] BYREF
  int v27; // [rsp+60h] [rbp-79h]
  int v28; // [rsp+64h] [rbp-75h]
  void *v29; // [rsp+68h] [rbp-71h]
  int v30; // [rsp+70h] [rbp-69h]
  int v31; // [rsp+74h] [rbp-65h]
  int *v32; // [rsp+78h] [rbp-61h]
  __int64 v33; // [rsp+80h] [rbp-59h]
  const WCHAR *v34; // [rsp+88h] [rbp-51h]
  int v35; // [rsp+90h] [rbp-49h]
  int v36; // [rsp+94h] [rbp-45h]
  const WCHAR *v37; // [rsp+98h] [rbp-41h]
  int v38; // [rsp+A0h] [rbp-39h]
  int v39; // [rsp+A4h] [rbp-35h]
  int *v40; // [rsp+A8h] [rbp-31h]
  __int64 v41; // [rsp+B0h] [rbp-29h]
  bool *v42; // [rsp+B8h] [rbp-21h]
  __int64 v43; // [rsp+C0h] [rbp-19h]
  bool *v44; // [rsp+C8h] [rbp-11h]
  __int64 v45; // [rsp+D0h] [rbp-9h]
  bool *v46; // [rsp+D8h] [rbp-1h]
  __int64 v47; // [rsp+E0h] [rbp+7h]
  int v48; // [rsp+140h] [rbp+67h] BYREF

  v48 = a4;
  wil::ActivityBase<1,35184372088832,5>::LockExclusive((__int64)this, &SRWLock);
  v13 = *((_QWORD *)this + 6);
  v14 = *(const struct _TlgProvider_t **)(v13 + 40);
  if ( *(_DWORD *)v14 > 5u && TlgKeywordOn(v14, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v13 + 8));
  else
    *(_QWORD *)(v13 + 8) = 0LL;
  v15 = SRWLock;
  *(_DWORD *)v13 = 1;
  if ( v15 )
    ReleaseSRWLockExclusive(v15);
  v16 = *(_QWORD *)(*((_QWORD *)this + 6) + 40LL);
  if ( *(_DWORD *)v16 > 5u
    && (*(_QWORD *)(v16 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v16 + 24) & 0x200000000000LL) == *(_QWORD *)(v16 + 24) )
  {
    LODWORD(v18) = GetCurrentThreadId();
    v33 = 4LL;
    v23 = v18;
    v32 = &v23;
    v17 = &pszStr1;
    LODWORD(v18) = 0;
    v19 = &pszStr1;
    if ( a2 )
    {
      v19 = a2;
      v18 = -1LL;
      do
        ++v18;
      while ( a2[v18] );
    }
    v34 = v19;
    v35 = 2 * v18 + 2;
    LODWORD(v18) = 0;
    v36 = 0;
    if ( a3 )
    {
      v17 = a3;
      v18 = -1LL;
      do
        ++v18;
      while ( a3[v18] );
    }
    v37 = v17;
    v38 = 2 * v18 + 2;
    v40 = &v48;
    v42 = &a5;
    v44 = &a6;
    v46 = &a7;
    v39 = 0;
    v41 = 4LL;
    v43 = 1LL;
    v45 = 1LL;
    v47 = 1LL;
    v20 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(this);
    v21 = *((_QWORD *)this + 6);
    *(_DWORD *)&EventDescriptor.Level = 261;
    v22 = *(_QWORD *)(v16 + 32);
    UserData = *(unsigned __int16 **)(v16 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18061D74B - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0x200000000000LL;
    v27 = *UserData;
    v29 = &unk_18061D756;
    v28 = 2;
    v30 = 166;
    v31 = 1;
    EventWriteTransfer(v22, &EventDescriptor, (LPCGUID)(v21 + 8), v20, 9u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching(
      (SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)((char *)this + 8),
      v10,
      v11,
      v12);
}
