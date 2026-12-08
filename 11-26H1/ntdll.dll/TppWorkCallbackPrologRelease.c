/*
 * XREFs of TppWorkCallbackPrologRelease
 * Callers:
 *     TppExecuteWaitCallback
 *     TppSimplepExecuteCallback
 *     TppTimerpExecuteCallback
 *     TppWorkpExecuteCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrAddRefDll
 *     LdrLockLoaderLock
 *     LdrUnlockLoaderLock
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationThread
 *     NtTraceEvent
 *     RtlAcquireSRWLockExclusive
 *     RtlActivateActivationContextUnsafeFast
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 *     RtlSetThreadSubProcessTag
 *     TpCallbackMayRunLong
 *     TppAdjustRunningThreadGoalWithLock
 *     TppWorkCancelPendingCallbacks
 *     ZwAlertThreadByThreadId
 */

__int64 __fastcall TppWorkCallbackPrologRelease(PTP_CALLBACK_INSTANCE Instance, __int64 a2, int a3)
{
  void *v3; // rbx
  PVOID v4; // rbp
  int v5; // r13d
  PTP_CALLBACK_INSTANCE v7; // r14
  unsigned __int32 v8; // ecx
  signed __int32 v9; // eax
  int v10; // r12d
  int v11; // r8d
  unsigned __int32 v12; // ecx
  int v13; // edi
  unsigned __int8 *v14; // rcx
  _DWORD *SharedData; // rdx
  _BYTE *v16; // rdx
  _DWORD *v17; // rdx
  _TP_POOL *v18; // rbp
  int v19; // ecx
  __int64 v20; // r8
  signed __int32 NodeStatus; // eax
  _RTL_SRWLOCK *v22; // rbx
  _RTL_SRWLOCK **Value; // rcx
  char v24; // bp
  unsigned __int64 v25; // rdi
  volatile signed __int32 *v26; // r15
  unsigned __int64 v27; // rbx
  _QWORD *SchedulerSharedDataSlot; // rdx
  __int64 i; // rax
  bool v30; // zf
  signed __int64 v31; // rax
  __int64 **v32; // rbx
  __int64 *v33; // rdi
  void *v34; // rcx
  _QWORD *v35; // rsi
  signed __int32 v37; // edx
  signed __int32 v38; // ett
  signed __int32 v39; // eax
  signed __int32 v40; // ett
  unsigned int SelectedCpuSetCount; // eax
  __int64 v42; // r8
  __int64 *ThreadPoolData; // rax
  __int64 v44; // rax
  signed __int64 Exchange; // rax
  int v46; // ecx
  signed __int64 v47; // rdx
  signed __int64 v48; // rtt
  NTSTATUS v49; // eax
  void *v50; // rdx
  signed __int64 v52; // [rsp+20h] [rbp-C8h]
  PVOID Cookie; // [rsp+28h] [rbp-C0h] BYREF
  PTP_CALLBACK_INSTANCE v54; // [rsp+30h] [rbp-B8h]
  __int128 v55; // [rsp+38h] [rbp-B0h]
  _DWORD Fields[2]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v57; // [rsp+58h] [rbp-90h]
  __int128 v58; // [rsp+60h] [rbp-88h]
  __int64 v59; // [rsp+70h] [rbp-78h]
  __int64 v60; // [rsp+78h] [rbp-70h]
  __int64 v61; // [rsp+80h] [rbp-68h]
  __int64 v62; // [rsp+88h] [rbp-60h]
  __int64 v63; // [rsp+90h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+0h]

  v3 = *(void **)(a2 + 136);
  v4 = 0LL;
  v5 = a3;
  v54 = Instance;
  Cookie = 0LL;
  v7 = Instance;
  if ( v3 )
  {
    LdrLockLoaderLock(0, 0LL, &Cookie);
    v4 = Cookie;
  }
  _m_prefetchw((const void *)(a2 + 232));
  v8 = *(_DWORD *)(a2 + 232);
  do
  {
    v9 = v8;
    if ( v8 < 2 )
    {
      v10 = 0;
      v13 = 0;
      v12 = v8 | 1;
    }
    else
    {
      v10 = 1;
      v11 = 2 * (v8 >> 1) - 2;
      v12 = v8 & 1 | v11;
      if ( v12 >= 2 )
      {
        v13 = 1;
      }
      else
      {
        v13 = 0;
        v12 = v11 | 1;
      }
    }
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 232), v12, v9);
  }
  while ( v9 != v8 );
  if ( !v3 )
  {
    goto LABEL_9;
  }
  if ( !v10 )
  {
    v50 = v4;
    goto LABEL_95;
  }
  v49 = LdrAddRefDll(0, v3);
  v50 = v4;
  if ( v49 >= 0 )
  {
    v7->CallbackEpilogFlags |= 0x100u;
    v7->RaceDll = v3;
LABEL_95:
    LdrUnlockLoaderLock(0, v50);
LABEL_9:
    if ( !v13 )
    {
      goto LABEL_40;
    }
    _InterlockedAdd((volatile signed __int32 *)a2, 2u);
    v14 = (_BYTE *)(&SharedUserData + 902);
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v16 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v16 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v16 )
    {
      v59 = *(_QWORD *)(a2 + 144);
      v60 = a2 + 200;
      v61 = *(_QWORD *)(a2 + 80);
      v62 = *(_QWORD *)(a2 + 88);
      v63 = *(_QWORD *)(a2 + 104);
      Fields[0] = 0;
      Fields[1] = 471859200;
      v57 = 0LL;
      v58 = 0LL;
      v17 = NtCurrentPeb()->SharedData;
      if ( v17 && *v17 )
      {
        v14 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
      }
      NtTraceEvent((HANDLE)*v14, 0x20402u, 0x28u, Fields);
    }
    v18 = *(_TP_POOL **)(a2 + 144);
    v19 = *(_DWORD *)(a2 + 192);
    if ( !v18 )
    {
      v18 = (_TP_POOL *)TppPoolpGlobalPool;
    }
    if ( v18 == TppPoolpSerializedPool )
    {
      v19 = 1;
    }
    v20 = *(unsigned int *)(a2 + 208);
    _m_prefetchw((const void *)&v18->NodeStatus);
    NodeStatus = v18->NodeStatus;
    while ( 1 )
    {
      if ( NodeStatus == -2 )
      {
        v37 = v20;
      }
      else
      {
        if ( NodeStatus == (_DWORD)v20 || NodeStatus == -1 )
        {
LABEL_24:
          v22 = (_RTL_SRWLOCK *)&v18->TaskQueue[v19][v20];
          RtlAcquireSRWLockExclusive(v22 + 2);
          Value = (_RTL_SRWLOCK **)v22[1].Value;
          if ( *Value != v22 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)(a2 + 224) = Value;
          *(_QWORD *)(a2 + 216) = v22;
          *Value = (_RTL_SRWLOCK *)(a2 + 216);
          v22[1].Value = a2 + 216;
          RtlReleaseSRWLockExclusive(v22 + 2);
          SelectedCpuSetCount = v18->SelectedCpuSetCount;
          if ( !SelectedCpuSetCount )
          {
            SelectedCpuSetCount = SharedUserData.ActiveProcessorCount;
          }
          if ( v18->LastProcCount != SelectedCpuSetCount )
          {
            RtlAcquireSRWLockExclusive(&v18->Lock);
            TppAdjustRunningThreadGoalWithLock(v18);
            RtlReleaseSRWLockExclusive(&v18->Lock);
          }
          v42 = 0LL;
          ThreadPoolData = (__int64 *)NtCurrentTeb()->ThreadPoolData;
          if ( ThreadPoolData )
          {
            v44 = *ThreadPoolData;
            if ( *(_TP_POOL **)(v44 + 48) == v18 && *(_DWORD *)(v44 + 128) == 3 )
            {
              *(_DWORD *)(v44 + 128) = 4;
              v42 = 1LL;
            }
          }
          _m_prefetchw((const void *)&v18->QueueState);
          Exchange = v18->QueueState.Exchange;
          LODWORD(v52) = Exchange;
          do
          {
            HIDWORD(v52) = HIDWORD(Exchange) + 1;
            if ( WORD1(v52) || (_DWORD)v42 )
            {
              v46 = 0;
            }
            else
            {
              v46 = 1;
              LODWORD(v52) = (unsigned __int16)v52 | ((v52 & 0xFFFF0000) + 0x10000);
            }
            v47 = v52;
            v48 = Exchange;
            Exchange = _InterlockedCompareExchange64(&v18->QueueState.Exchange, v52, Exchange);
            LODWORD(v52) = Exchange;
          }
          while ( v48 != Exchange );
          if ( v46 )
          {
            NtReleaseWorkerFactoryWorker(v18->WorkerFactory);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)a2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(__int64, signed __int64, __int64))(a2 + 8))(a2, v47, v42);
          }
          goto LABEL_40;
        }
        v37 = -1;
      }
      v38 = NodeStatus;
      NodeStatus = _InterlockedCompareExchange(&v18->NodeStatus, v37, NodeStatus);
      if ( v38 == NodeStatus )
      {
        goto LABEL_24;
      }
    }
  }
  LdrUnlockLoaderLock(0, v4);
  v55 = 0LL;
  LODWORD(Cookie) = 0;
  v24 = 0;
  _m_prefetchw((const void *)(a2 + 56));
  v25 = *(_QWORD *)(a2 + 56);
  v26 = (volatile signed __int32 *)(a2 + 64);
  do
  {
    if ( v24 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a2 + 64));
      v24 = 0;
    }
    v27 = (v25 - 1) ^ (v25 ^ (v25 - 1)) & 0xF000000000000000uLL;
    if ( (v27 & 0xFFFFFFFFFFFFFFFLL) == 0 && ((v25 >> 60) & 8) != 0 )
    {
      v27 &= ~0x8000000000000000uLL;
      v24 = 1;
      SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( SchedulerSharedDataSlot )
      {
        for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
        {
          if ( !SchedulerSharedDataSlot[i] )
          {
            SchedulerSharedDataSlot[i] = v26;
            break;
          }
        }
      }
      if ( _interlockedbittestandset64(v26, 0LL) )
      {
        RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)(a2 + 64), (__int64)SchedulerSharedDataSlot);
      }
    }
    v31 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 56), v27, v25);
    v30 = v25 == v31;
    v25 = v31;
  }
  while ( !v30 );
  v7 = v54;
  v10 = (int)Cookie;
  v5 = a3;
  if ( v24 )
  {
    v32 = *(__int64 ***)(a2 + 72);
    *(_QWORD *)(a2 + 72) = (unsigned int)Cookie;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a2 + 64));
    if ( v32 )
    {
      do
      {
        v33 = *v32;
        ZwAlertThreadByThreadId(v32[1]);
        v32 = (__int64 **)v33;
      }
      while ( v33 );
    }
  }
  TppWorkCancelPendingCallbacks(a2);
LABEL_40:
  if ( v5 )
  {
    _m_prefetchw((const void *)(a2 + 168));
    v39 = *(_DWORD *)(a2 + 168);
    do
    {
      v40 = v39;
      v39 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 168), v39 | 0x10000, v39);
    }
    while ( v40 != v39 );
    if ( (v39 & 0x30000) == 0 )
    {
      *(_QWORD *)(a2 + 184) = retaddr;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)a2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(__int64))(a2 + 8))(a2);
      }
    }
  }
  if ( v10 )
  {
    if ( (unsigned __int64)(*(_QWORD *)(a2 + 96) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v7->ActivationFrame.Size = 72LL;
      v7->ActivationFrame.Format = 1;
      RtlActivateActivationContextUnsafeFast(v7, *(_QWORD *)(a2 + 96));
      *((_BYTE *)v7 + 76) |= 1u;
    }
    v7->CallbackEpilogFlags |= 0x240u;
    v7->CleanupGroupMember = (_TPP_CLEANUP_GROUP_MEMBER *)a2;
    if ( (*(_DWORD *)(a2 + 168) & 3) == 1 )
    {
      TpCallbackMayRunLong(v7);
    }
    v34 = *(void **)(a2 + 104);
    if ( v34 )
    {
      v7->SubProcessTag = v34;
      RtlSetThreadSubProcessTag(v34);
    }
    NtCurrentTeb()->ActivityId = *(_GUID *)(a2 + 112);
    v35 = (_QWORD *)(a2 + 128);
    if ( !v35 )
    {
      return 1LL;
    }
    if ( *(_QWORD *)NtCurrentTeb()->WorkingOnBehalfTicket != *v35 )
    {
      if ( NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadWorkOnBehalfTicket, v35, 8u) < 0 )
      {
        return 1LL;
      }
      *(_QWORD *)NtCurrentTeb()->WorkingOnBehalfTicket = *v35;
    }
    v7->WorkOnBehalf = *v35;
    return 1LL;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(__int64))(a2 + 8))(a2);
  }
  return 0LL;
}
