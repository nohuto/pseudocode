/*
 * XREFs of ?StartActivity@Hide@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z @ 0x180072A88
 * Callers:
 *     ??$Start@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z @ 0x180073DD4 (--$Start@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0$$QEAIAE.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800691D0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006B640 (-LockExclusive@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::Hide::StartActivity(
        SingleViewExperienceTelemetry::Hide *this,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        void *a5)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdi
  const struct _TlgProvider_t *v12; // rcx
  RTL_SRWLOCK *v13; // rcx
  __int64 v14; // rdi
  const WCHAR *v15; // rdx
  __int64 v16; // rax
  const WCHAR *v17; // rcx
  const GUID *v18; // rax
  __int64 v19; // r8
  REGHANDLE v20; // rcx
  int v21; // [rsp+30h] [rbp-71h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-69h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-51h] BYREF
  int v25; // [rsp+58h] [rbp-49h]
  int v26; // [rsp+5Ch] [rbp-45h]
  void *v27; // [rsp+60h] [rbp-41h]
  int v28; // [rsp+68h] [rbp-39h]
  int v29; // [rsp+6Ch] [rbp-35h]
  int *v30; // [rsp+70h] [rbp-31h]
  __int64 v31; // [rsp+78h] [rbp-29h]
  const WCHAR *v32; // [rsp+80h] [rbp-21h]
  int v33; // [rsp+88h] [rbp-19h]
  int v34; // [rsp+8Ch] [rbp-15h]
  const WCHAR *v35; // [rsp+90h] [rbp-11h]
  int v36; // [rsp+98h] [rbp-9h]
  int v37; // [rsp+9Ch] [rbp-5h]
  int *v38; // [rsp+A0h] [rbp-1h]
  __int64 v39; // [rsp+A8h] [rbp+7h]
  void **v40; // [rsp+B0h] [rbp+Fh]
  __int64 v41; // [rsp+B8h] [rbp+17h]
  int v42; // [rsp+118h] [rbp+77h] BYREF

  v42 = a4;
  wil::ActivityBase<1,35184372088832,5>::LockExclusive((__int64)this, &SRWLock);
  v11 = *((_QWORD *)this + 6);
  v12 = *(const struct _TlgProvider_t **)(v11 + 40);
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(v12, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v11 + 8));
  else
    *(_QWORD *)(v11 + 8) = 0LL;
  v13 = SRWLock;
  *(_DWORD *)v11 = 1;
  if ( v13 )
    ReleaseSRWLockExclusive(v13);
  v14 = *(_QWORD *)(*((_QWORD *)this + 6) + 40LL);
  if ( *(_DWORD *)v14 > 5u
    && (*(_QWORD *)(v14 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v14 + 24) & 0x200000000000LL) == *(_QWORD *)(v14 + 24) )
  {
    LODWORD(v16) = GetCurrentThreadId();
    v31 = 4LL;
    v21 = v16;
    v30 = &v21;
    v15 = &pszStr1;
    LODWORD(v16) = 0;
    v17 = &pszStr1;
    if ( a2 )
    {
      v17 = a2;
      v16 = -1LL;
      do
        ++v16;
      while ( a2[v16] );
    }
    v32 = v17;
    v33 = 2 * v16 + 2;
    LODWORD(v16) = 0;
    v34 = 0;
    if ( a3 )
    {
      v15 = a3;
      v16 = -1LL;
      do
        ++v16;
      while ( a3[v16] );
    }
    v35 = v15;
    v36 = 2 * v16 + 2;
    v38 = &v42;
    v40 = &a5;
    v37 = 0;
    v39 = 4LL;
    v41 = 8LL;
    v18 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(this);
    v19 = *((_QWORD *)this + 6);
    *(_DWORD *)&EventDescriptor.Level = 261;
    v20 = *(_QWORD *)(v14 + 32);
    UserData = *(unsigned __int16 **)(v14 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18061D620 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0x200000000000LL;
    v25 = *UserData;
    v27 = &unk_18061D62B;
    v26 = 2;
    v28 = 76;
    v29 = 1;
    EventWriteTransfer(v20, &EventDescriptor, (LPCGUID)(v19 + 8), v18, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching(
      (SingleViewExperienceTelemetry::Hide *)((char *)this + 8),
      v8,
      v9,
      v10);
}
