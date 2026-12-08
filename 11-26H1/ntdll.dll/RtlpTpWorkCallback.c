/*
 * XREFs of RtlpTpWorkCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrUnloadDll
 *     NtSetInformationThread
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlGetCurrentServiceSessionId
 *     RtlpTpETWCallbackStart
 *     RtlpTpETWCallbackStop
 *     RtlpTpImpersonate
 *     RtlpTpWorkUnposted
 *     RtlReleaseActivationContext
 *     RtlSetThreadSubProcessTag
 *     RtlTpETWCallbackDequeue
 *     TpCallbackMayRunLong
 *     TpDereferenceGlobalPool
 *     TppCompleteThreadData
 *     TpPoolReferenceExistingGlobalPool
 */

void __fastcall RtlpTpWorkCallback(PTP_CALLBACK_INSTANCE Instance, char *BaseAddress)
{
  __int64 v4; // r14
  _BYTE *v5; // r12
  _BYTE *v6; // rcx
  _TP_POOL *v7; // rax
  __int64 v8; // rcx
  void (__fastcall *v9)(__int64, unsigned __int64, _QWORD *, void *); // r13
  _ACTIVATION_CONTEXT *v10; // rdi
  void *v11; // r15
  void *v12; // rsi
  _QWORD *v13; // r8
  _BYTE *v14; // rcx
  void *SubProcessTag; // r9
  unsigned __int64 ThreadPoolData; // rdx
  __int64 v17; // rcx
  __int64 v18; // r13
  _QWORD v19[2]; // [rsp+50h] [rbp-88h] BYREF
  __int128 v20; // [rsp+60h] [rbp-78h]
  __int128 v21; // [rsp+70h] [rbp-68h]
  __int128 v22; // [rsp+80h] [rbp-58h]
  __int64 v23; // [rsp+90h] [rbp-48h]
  __int64 v24; // [rsp+E8h] [rbp+10h]
  void (__fastcall *v25)(__int64, unsigned __int64, _QWORD *, void *); // [rsp+F0h] [rbp+18h]
  _TP_POOL *ThreadInformation; // [rsp+F8h] [rbp+20h] BYREF

  v19[0] = 72LL;
  v19[1] = 1LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v4 = 0LL;
  ThreadInformation = 0LL;
  v5 = (_BYTE *)(&SharedUserData + 902);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v6 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v6 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v6 )
  {
    RtlTpETWCallbackDequeue(
      (__int64)v6,
      (__int64)BaseAddress,
      *((_QWORD *)BaseAddress + 7),
      *((_QWORD *)BaseAddress + 8),
      *((_QWORD *)BaseAddress + 12));
  }
  if ( (*((_DWORD *)BaseAddress + 12) & 0xD0) == 0x10 )
  {
    v7 = (_TP_POOL *)*((_QWORD *)BaseAddress + 4);
    if ( !v7 )
    {
      v7 = (_TP_POOL *)TpPoolReferenceExistingGlobalPool();
      v4 = (__int64)v7;
      ThreadInformation = v7;
    }
    Instance->Pool = v7;
    TpCallbackMayRunLong(Instance);
  }
  v8 = *((_QWORD *)BaseAddress + 5);
  if ( v8 )
  {
    RtlpTpImpersonate(v8);
  }
  v9 = (void (__fastcall *)(__int64, unsigned __int64, _QWORD *, void *))*((_QWORD *)BaseAddress + 7);
  v25 = v9;
  v24 = *((_QWORD *)BaseAddress + 8);
  v10 = (_ACTIVATION_CONTEXT *)*((_QWORD *)BaseAddress + 9);
  v11 = (void *)*((_QWORD *)BaseAddress + 10);
  v12 = (void *)*((_QWORD *)BaseAddress + 12);
  if ( v12 )
  {
    RtlSetThreadSubProcessTag(v12);
  }
  NtCurrentTeb()->ActivityId = *(_GUID *)(BaseAddress + 104);
  if ( v10 != (_ACTIVATION_CONTEXT *)-1LL )
  {
    *((_QWORD *)BaseAddress + 9) = -1LL;
  }
  if ( v11 )
  {
    *((_QWORD *)BaseAddress + 10) = 0LL;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)BaseAddress + 22, 0xFFFFFFFF) == 1 )
  {
    RtlpTpWorkUnposted((__int64)BaseAddress, *((_QWORD *)BaseAddress + 4));
  }
  if ( v10 != (_ACTIVATION_CONTEXT *)-1LL )
  {
    RtlActivateActivationContextUnsafeFast((PTP_CALLBACK_INSTANCE)v19, (__int64)v10);
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v14 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v14 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v14 )
  {
    RtlpTpETWCallbackStart(0LL, (__int64)BaseAddress, (__int64)v9, v24, (__int64)v12);
  }
  SubProcessTag = NtCurrentTeb()->SubProcessTag;
  ThreadPoolData = (unsigned __int64)NtCurrentTeb()->ThreadPoolData;
  if ( ThreadPoolData )
  {
    ++*(_QWORD *)(ThreadPoolData + 16);
    v17 = ((unsigned __int8)*(_DWORD *)(ThreadPoolData + 12) - 1) & 1;
    *(_DWORD *)(ThreadPoolData + 12) = v17;
    v13 = (_QWORD *)(32 * v17 + ThreadPoolData);
    v18 = (__int64)(v13 + 4);
    v13[4] = v25;
    v13[5] = v24;
    v13[6] = SubProcessTag;
    SubProcessTag = &SharedUserData + 944;
    ThreadPoolData = SharedUserData.InterruptTimeBias;
    v13[7] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
  }
  else
  {
    v18 = 0LL;
  }
  v25(v24, ThreadPoolData, v13, SubProcessTag);
  if ( v10 != (_ACTIVATION_CONTEXT *)-1LL )
  {
    RtlDeactivateActivationContextUnsafeFast((__int64)v19);
    RtlReleaseActivationContext(v10);
  }
  if ( v11 )
  {
    LdrUnloadDll(v11);
  }
  if ( NtCurrentTeb()->IsImpersonating )
  {
    ThreadInformation = 0LL;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  }
  if ( v4 )
  {
    TpDereferenceGlobalPool(v4);
  }
  if ( v12 )
  {
    RtlSetThreadSubProcessTag(0LL);
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v5 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  if ( *v5 )
  {
    RtlpTpETWCallbackStop(0LL, (__int64)BaseAddress, (__int64)v25, v24, (__int64)v12);
  }
  TppCompleteThreadData(v18);
}
