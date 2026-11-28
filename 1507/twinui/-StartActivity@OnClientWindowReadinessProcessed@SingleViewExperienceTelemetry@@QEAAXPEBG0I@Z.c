/*
 * XREFs of ?StartActivity@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXPEBG0I@Z @ 0x180065290
 * Callers:
 *     ??$?0PEBGPEBGI@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1$$QEAI@Z @ 0x1800653F0 (--$-0PEBGPEBGI@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@AEAA@U-$integral_.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1800654D4 (TraceLoggingProviderEnabled.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800691D0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006B640 (-LockExclusive@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed::StartActivity(
        SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed *this,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4)
{
  __int64 v7; // rdi
  RTL_SRWLOCK *v8; // rcx
  __int64 v9; // rax
  const struct _TlgProvider_t *v10; // rdi
  DWORD CurrentThreadId; // eax
  int v12; // r10d
  const GUID *v13; // rax
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  PSRWLOCK *v16; // [rsp+60h] [rbp-19h]
  int v17; // [rsp+68h] [rbp-11h]
  int v18; // [rsp+6Ch] [rbp-Dh]
  _BYTE v19[16]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v20[16]; // [rsp+80h] [rbp+7h] BYREF
  int *v21; // [rsp+90h] [rbp+17h]
  int v22; // [rsp+98h] [rbp+1Fh]
  int v23; // [rsp+9Ch] [rbp+23h]
  int v24; // [rsp+F8h] [rbp+7Fh] BYREF

  v24 = a4;
  wil::ActivityBase<1,35184372088832,5>::LockExclusive(this, SRWLock);
  v7 = *((_QWORD *)this + 6);
  if ( TraceLoggingProviderEnabled(*(TraceLoggingHProvider *)(v7 + 40), 5u, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v7 + 8));
  else
    *(_QWORD *)(v7 + 8) = 0LL;
  v8 = SRWLock[0];
  *(_DWORD *)v7 = 1;
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
  v9 = *((_QWORD *)this + 6);
  v10 = *(const struct _TlgProvider_t **)(v9 + 40);
  if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 40), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v18 = 0;
    LODWORD(SRWLock[0]) = CurrentThreadId;
    v17 = 4;
    v16 = SRWLock;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, a3);
    v23 = 0;
    v21 = &v24;
    v22 = v12;
    v13 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(this);
    TlgWrite(v10, &unk_18061D855, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v13, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((SingleViewExperienceTelemetry::OnClientWindowReadinessProcessed *)((char *)this + 8));
}
