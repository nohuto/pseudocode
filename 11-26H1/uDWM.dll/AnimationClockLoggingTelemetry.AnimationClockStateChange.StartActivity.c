/*
 * XREFs of ?StartActivity@AnimationClockStateChange@AnimationClockLoggingTelemetry@@QEAAXU_GUID@@HH@Z
 * Callers:
 *     ?_SetState@CAnimationClock@@AEAAJW4AnimationClockState@@@Z
 * Callees:
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?get@?$static_lazy@VAnimationClockLogging@@@details@wil@@QEAAPEAVAnimationClockLogging@@P6AXXZ@Z
 *     ?zInternalStart@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall AnimationClockLoggingTelemetry::AnimationClockStateChange::StartActivity(
        AnimationClockLoggingTelemetry::AnimationClockStateChange *this,
        struct _GUID *a2,
        int a3,
        int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r14
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  ULONGLONG v13; // rdx
  const GUID *v14; // rcx
  int v15; // [rsp+38h] [rbp-69h] BYREF
  int v16; // [rsp+3Ch] [rbp-65h] BYREF
  _DWORD v17[2]; // [rsp+40h] [rbp-61h] BYREF
  __int64 v18; // [rsp+48h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-39h] BYREF
  void *v21; // [rsp+78h] [rbp-29h]
  int v22; // [rsp+80h] [rbp-21h]
  int v23; // [rsp+84h] [rbp-1Dh]
  __int64 *v24; // [rsp+88h] [rbp-19h]
  __int64 v25; // [rsp+90h] [rbp-11h]
  _DWORD *v26; // [rsp+98h] [rbp-9h]
  __int64 v27; // [rsp+A0h] [rbp-1h]
  struct _GUID *v28; // [rsp+A8h] [rbp+7h]
  __int64 v29; // [rsp+B0h] [rbp+Fh]
  int *v30; // [rsp+B8h] [rbp+17h]
  __int64 v31; // [rsp+C0h] [rbp+1Fh]
  int *v32; // [rsp+C8h] [rbp+27h]
  __int64 v33; // [rsp+D0h] [rbp+2Fh]

  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v10 = wil::details::static_lazy<AnimationClockLogging>::get(v9, v8)[1];
  if ( *(_DWORD *)v10 > 4u )
  {
    v15 = a4;
    v16 = a3;
    CurrentThreadId = GetCurrentThreadId();
    v12 = *((_QWORD *)this + 34);
    v13 = 0LL;
    v17[0] = CurrentThreadId;
    v18 = 0LL;
    if ( !*(_BYTE *)(v12 + 4) || _tlgGuidIsZero((const struct _GUID *)(v12 + 24)) )
    {
      v14 = (const GUID *)v13;
    }
    EventDescriptor.Keyword = v13;
    v32 = &v15;
    v33 = 4LL;
    v30 = &v16;
    v31 = 4LL;
    v26 = v17;
    v28 = a2;
    v24 = &v18;
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = *(_QWORD *)(v10 + 8);
    v29 = 16LL;
    v27 = 4LL;
    v25 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v21 = &unk_18010D863;
    UserData.Reserved = 2;
    v22 = 93;
    v23 = 1;
    v17[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v10 + 32), &EventDescriptor, (LPCGUID)(v12 + 8), v14, 7u, &UserData);
  }
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
