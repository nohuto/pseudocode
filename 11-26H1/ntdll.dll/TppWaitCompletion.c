/*
 * XREFs of TppWaitCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NtWaitForAlertByThreadId
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 *     TppBarrierAdjust
 *     TppETWTimerCancelled
 *     TppExecuteWaitCallback
 *     TppPHExtractMin
 *     TppSetupNextWait
 *     TppUpdateSubQueueTimer
 */

int __fastcall TppWaitCompletion(_TP_CALLBACK_INSTANCE *a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v3; // rbp
  _QWORD *SchedulerSharedDataSlot; // rdx
  unsigned int i; // eax
  char v8; // di
  int v9; // edi
  char v10; // al
  int v11; // esi
  signed int v12; // edi
  _RTL_SRWLOCK *v14; // rsi
  __int64 v15; // r13
  char v16; // r15
  __int64 v17; // r13
  _BYTE *v18; // rcx
  _QWORD *Value; // rcx
  __int64 v20; // r8
  _RTL_SRWLOCK *v21; // r8
  __int64 v22; // rax
  _QWORD *v23; // rdx
  _QWORD *v24; // rdx
  __int64 v25; // r9
  _QWORD *v26; // r11
  __int64 v27; // r8
  _RTL_SRWLOCK *v28; // r8
  __int64 v29; // rax
  _QWORD *v30; // rcx
  _QWORD *v31; // rcx
  __int64 v32; // rdx
  _QWORD *v33; // rax
  _QWORD *v34; // rax
  __int64 *v35; // r8
  signed __int64 v36; // rax
  signed __int64 v37; // rdx
  __int128 v38; // [rsp+20h] [rbp-38h] BYREF

  v3 = (volatile signed __int32 *)(a3 + 240);
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      if ( !SchedulerSharedDataSlot[i] )
      {
        SchedulerSharedDataSlot[i] = v3;
        break;
      }
    }
  }
  if ( _interlockedbittestandset64(v3, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)(a3 + 240), (__int64)SchedulerSharedDataSlot);
  }
  v8 = *(_BYTE *)(a3 + 354);
  v38 = 0LL;
  if ( (v8 & 1) == 0 )
  {
    *(_QWORD *)(a3 + 328) = 0LL;
LABEL_8:
    v9 = 1;
    goto LABEL_9;
  }
  v14 = *(_RTL_SRWLOCK **)(a3 + 144);
  v15 = 15LL;
  v16 = v8 & 2;
  if ( (v8 & 2) == 0 )
  {
    v15 = 30LL;
  }
  v17 = (__int64)&v14[v15];
  if ( RtlGetCurrentServiceSessionId() )
  {
    v18 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v18 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v18 )
  {
    TppETWTimerCancelled(v17, a3);
  }
  RtlAcquireSRWLockExclusive(v14 + 14);
  if ( !*(_BYTE *)(a3 + 352) )
  {
    RtlReleaseSRWLockExclusive(v14 + 14);
    *(_BYTE *)(a3 + 354) |= 4u;
    *((_QWORD *)&v38 + 1) = NtCurrentTeb()->ClientId.UniqueThread;
    _m_prefetchw((const void *)(a3 + 336));
    v36 = *(_QWORD *)(a3 + 336);
    do
    {
      v37 = v36;
      *(_QWORD *)&v38 = v36;
      v36 = _InterlockedCompareExchange64((volatile signed __int64 *)(a3 + 336), (signed __int64)&v38, v36);
    }
    while ( v36 != v37 );
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v3);
    NtWaitForAlertByThreadId((PVOID)(a3 + 336), 0LL);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v3);
    goto LABEL_8;
  }
  Value = (_QWORD *)(a3 + 248);
  v20 = 17LL;
  if ( !v16 )
  {
    v20 = 32LL;
  }
  v21 = &v14[v20];
  if ( Value == (_QWORD *)v21->Value )
  {
    Value = (_QWORD *)v21->Value;
  }
  else
  {
    v22 = *Value;
    if ( *(_QWORD **)(*Value + 8LL) != Value
      || (v23 = *(_QWORD **)(a3 + 256), (_QWORD *)*v23 != Value)
      || (*v23 = v22,
          *(_QWORD *)(v22 + 8) = v23,
          v24 = (_QWORD *)(a3 + 264),
          *(_QWORD *)(a3 + 256) = Value,
          *Value = Value,
          v25 = *(_QWORD *)(a3 + 264),
          *(_QWORD *)(v25 + 8) != a3 + 264) )
    {
LABEL_31:
      __fastfail(3u);
    }
    v34 = (_QWORD *)v21->Value;
    *v34 = v25;
    v34[1] = v24;
    *(_QWORD *)(v25 + 8) = v34;
    *v24 = v34;
    v21->Value = (unsigned __int64)Value;
  }
  Value[4] = 0LL;
  TppPHExtractMin(v21);
  v26 = (_QWORD *)(a3 + 288);
  v27 = 16LL;
  if ( !v16 )
  {
    v27 = 31LL;
  }
  v28 = &v14[v27];
  if ( v26 == (_QWORD *)v28->Value )
  {
    v26 = (_QWORD *)v28->Value;
  }
  else
  {
    v29 = *v26;
    if ( *(_QWORD **)(*v26 + 8LL) != v26 )
    {
      goto LABEL_31;
    }
    v30 = *(_QWORD **)(a3 + 296);
    if ( (_QWORD *)*v30 != v26 )
    {
      goto LABEL_31;
    }
    *v30 = v29;
    *(_QWORD *)(v29 + 8) = v30;
    v31 = (_QWORD *)(a3 + 304);
    *(_QWORD *)(a3 + 296) = v26;
    *v26 = v26;
    v32 = *(_QWORD *)(a3 + 304);
    if ( *(_QWORD *)(v32 + 8) != a3 + 304 )
    {
      goto LABEL_31;
    }
    v33 = (_QWORD *)v28->Value;
    *v33 = v32;
    v33[1] = v31;
    *(_QWORD *)(v32 + 8) = v33;
    *v31 = v33;
    v28->Value = (unsigned __int64)v26;
  }
  v26[4] = 0LL;
  TppPHExtractMin(v28);
  TppUpdateSubQueueTimer(v17, (v8 & 2) != 0);
  *(_BYTE *)(a3 + 352) = 0;
  RtlReleaseSRWLockExclusive(v14 + 14);
  *(_DWORD *)(a3 + 348) = 0;
  v9 = 0;
  *(_QWORD *)(a3 + 328) = 0LL;
  *(_BYTE *)(a3 + 354) = 0;
LABEL_9:
  if ( (*(_BYTE *)(a3 + 464) & 4) == 0 )
  {
    TppBarrierAdjust((volatile signed __int64 *)(a3 + 56), 1, 0);
  }
  v10 = *(_BYTE *)(a3 + 464);
  *(_QWORD *)(a3 + 360) = 0LL;
  if ( (v10 & 1) != 0 )
  {
    v35 = (__int64 *)(a3 + 384);
    if ( (v10 & 2) == 0 )
    {
      v35 = 0LL;
    }
    v9 += TppSetupNextWait((_QWORD *)a3, *(void **)(a3 + 376), v35);
  }
  v11 = 1 - v9;
  *(_BYTE *)(a3 + 464) = 0;
  v12 = v9 - 1;
  if ( v12 <= 0 )
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v3);
    if ( v12 < 0 && _InterlockedExchangeAdd((volatile signed __int32 *)a3, v12) == v11 )
    {
      (**(void (__fastcall ***)(__int64))(a3 + 8))(a3);
    }
  }
  else
  {
    _InterlockedAdd((volatile signed __int32 *)a3, v12);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v3);
  }
  return TppExecuteWaitCallback(a1, a3, 0);
}
