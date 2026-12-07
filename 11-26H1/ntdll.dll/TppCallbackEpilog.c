/*
 * XREFs of TppCallbackEpilog
 * Callers:
 *     TppCleanupGroupMemberDestroy
 *     TppWorkerThread
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrUnloadDll
 *     memset$thunk$772440563353939046
 *     NtSetInformationWorkerFactory
 *     RtlLeaveCriticalSection
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlRaiseException
 *     RtlReleaseSRWLockExclusive
 *     TppBarrierAdjust
 *     TppCallbackCheckThreadAfterCallback
 *     ZwAlertThreadByThreadId
 *     ZwReleaseMutant
 *     ZwReleaseSemaphore
 *     ZwSetEvent
 */

void __fastcall TppCallbackEpilog(__int64 a1)
{
  unsigned int *v1; // rsi
  unsigned int v2; // eax
  int v3; // ecx
  _RTL_SRWLOCK *v4; // r14
  char v5; // r15
  unsigned __int64 Value; // rdi
  volatile signed __int32 *v7; // r12
  unsigned __int64 v8; // rbx
  _QWORD *SchedulerSharedDataSlot; // rdx
  unsigned int i; // eax
  bool v11; // zf
  signed __int64 v12; // rax
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r9
  unsigned int v17; // r11d
  __int64 v18; // r9
  __int64 v19; // r10
  signed __int64 v20; // rax
  signed __int64 v21; // r8
  void *v22; // rcx
  NTSTATUS v23; // eax
  unsigned __int64 v24; // rbx
  signed __int64 v25; // rax
  signed __int64 v26; // r8
  NTSTATUS v27; // eax
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rax
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  int WorkerFactoryInformation; // [rsp+20h] [rbp-B9h] BYREF
  __int128 v33; // [rsp+28h] [rbp-B1h]
  __int64 v34; // [rsp+38h] [rbp-A1h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+40h] [rbp-99h] BYREF

  v34 = a1;
  v1 = (unsigned int *)a1;
  WorkerFactoryInformation = 0;
  memset(&ExceptionRecord, 0, sizeof(ExceptionRecord));
  TppCallbackCheckThreadAfterCallback(a1);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_2:
        v2 = v1[36];
        if ( !v2 )
        {
          *(_OWORD *)v1 = 0LL;
          *((_OWORD *)v1 + 1) = 0LL;
          *((_OWORD *)v1 + 2) = 0LL;
          *((_OWORD *)v1 + 3) = 0LL;
          *((_OWORD *)v1 + 4) = 0LL;
          *((_OWORD *)v1 + 5) = 0LL;
          *((_OWORD *)v1 + 6) = 0LL;
          *((_OWORD *)v1 + 7) = 0LL;
          *((_OWORD *)v1 + 8) = 0LL;
          return;
        }
        _BitScanForward((unsigned int *)&v3, v2);
        v1[36] = v2 ^ (1 << v3);
        if ( v3 != 9 )
        {
          break;
        }
        v15 = *((_QWORD *)v1 + 23);
        *((_QWORD *)v1 + 23) = 0LL;
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)(v15 + 8) + 8LL))(v15, 0x180000000uLL);
      }
      if ( v3 != 4 )
      {
        break;
      }
      v16 = *((_QWORD *)v1 + 16);
      v17 = v1[18];
      if ( v16 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 416));
        _InterlockedDecrement((volatile signed __int32 *)(v16 + 420));
        _m_prefetchw((const void *)(v16 + 8));
        v25 = *(_QWORD *)(v16 + 8);
        *(_QWORD *)&v33 = v25;
        do
        {
          v26 = v25;
          LODWORD(v33) = ((__int16)v25 - 1) ^ (v25 ^ ((__int16)v25 - 1)) & 0xFFFF0000;
          v25 = _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 8), v33, v25);
          *(_QWORD *)&v33 = v25;
        }
        while ( v25 != v26 );
        v22 = *(void **)(v16 + 56);
      }
      else
      {
        v18 = *((_QWORD *)v1 + 23);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v18 + 144) + 416LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v18 + 144) + 420LL));
        v19 = *(_QWORD *)(v18 + 144);
        _m_prefetchw((const void *)(v19 + 8));
        v20 = *(_QWORD *)(v19 + 8);
        *(_QWORD *)&v33 = v20;
        do
        {
          v21 = v20;
          LODWORD(v33) = ((__int16)v20 - 1) ^ (v20 ^ ((__int16)v20 - 1)) & 0xFFFF0000;
          v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 8), v33, v20);
          *(_QWORD *)&v33 = v20;
        }
        while ( v20 != v21 );
        v22 = *(void **)(*(_QWORD *)(v18 + 144) + 56LL);
      }
      if ( v17 == 2 )
      {
        WorkerFactoryInformation = 0;
        NtSetInformationWorkerFactory(v22, WorkerFactoryCallbackType, &WorkerFactoryInformation, 4u);
      }
    }
    if ( v3 != 6 )
    {
      break;
    }
    v4 = (_RTL_SRWLOCK *)*((_QWORD *)v1 + 23);
    v33 = 0LL;
    v5 = 0;
    _m_prefetchw(&v4[7]);
    Value = v4[7].Value;
    v7 = (volatile signed __int32 *)&v4[8];
    do
    {
      if ( v5 )
      {
        RtlReleaseSRWLockExclusive(v4 + 8);
        v5 = 0;
      }
      v8 = (Value - 1) ^ (Value ^ (Value - 1)) & 0xF000000000000000uLL;
      if ( (v8 & 0xFFFFFFFFFFFFFFFLL) == 0 && ((Value >> 60) & 8) != 0 )
      {
        v8 &= ~0x8000000000000000uLL;
        v5 = 1;
        SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
        if ( SchedulerSharedDataSlot )
        {
          for ( i = 0; i < 8; ++i )
          {
            if ( !SchedulerSharedDataSlot[i] )
            {
              SchedulerSharedDataSlot[i] = v7;
              break;
            }
          }
        }
        if ( _interlockedbittestandset64(v7, 0LL) )
        {
          RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&v4[8], (__int64)SchedulerSharedDataSlot);
        }
      }
      v12 = _InterlockedCompareExchange64((volatile signed __int64 *)&v4[7], v8, Value);
      v11 = Value == v12;
      Value = v12;
    }
    while ( !v11 );
    v1 = (unsigned int *)v34;
    if ( v5 )
    {
      v13 = v4[9].Value;
      v4[9].Value = 0LL;
      RtlReleaseSRWLockExclusive(v4 + 8);
      if ( v13 )
      {
        do
        {
          v14 = *(_QWORD *)v13;
          ZwAlertThreadByThreadId(*(HANDLE *)(v13 + 8));
          v13 = v14;
        }
        while ( v14 );
      }
    }
  }
  switch ( v3 )
  {
    case 0:
      RtlLeaveCriticalSection(*((PRTL_CRITICAL_SECTION *)v1 + 24));
      *((_QWORD *)v1 + 24) = 0LL;
      goto LABEL_2;
    case 1:
      v30 = ZwReleaseMutant((HANDLE)v1[38], 0LL);
      v24 = v30;
      if ( v30 >= 0 )
      {
        v1[38] = 0;
        goto LABEL_2;
      }
      memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
      v29 = v1[38];
      ExceptionRecord.ExceptionCode = -1073740019;
LABEL_40:
      ExceptionRecord.NumberParameters = 4;
      ExceptionRecord.ExceptionInformation[2] = v29;
      ExceptionRecord.ExceptionInformation[3] = v24;
LABEL_41:
      ExceptionRecord.ExceptionInformation[0] = *((_QWORD *)v1 + 11);
      ExceptionRecord.ExceptionInformation[1] = *((_QWORD *)v1 + 12);
      memset_thunk_772440563353939046(v1, 0, 0x100uLL);
      RtlRaiseException(&ExceptionRecord);
      return;
    case 2:
      v31 = ZwSetEvent((HANDLE)v1[37], 0LL);
      v24 = v31;
      if ( v31 < 0 )
      {
        memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
        v29 = v1[37];
        ExceptionRecord.ExceptionCode = -1073740021;
        goto LABEL_40;
      }
      v1[37] = 0;
      goto LABEL_2;
    case 3:
      v27 = ZwReleaseSemaphore((HANDLE)v1[39], v1[40], 0LL);
      v28 = v27;
      if ( v27 < 0 )
      {
        memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
        *(__m128i *)&ExceptionRecord.ExceptionInformation[2] = _mm_unpacklo_epi32(
                                                                 _mm_loadl_epi64((const __m128i *)(v1 + 39)),
                                                                 (__m128i)0LL);
        ExceptionRecord.ExceptionCode = -1073740020;
        ExceptionRecord.NumberParameters = 5;
        ExceptionRecord.ExceptionInformation[4] = v28;
        goto LABEL_41;
      }
      *(_QWORD *)(v1 + 39) = 0LL;
      goto LABEL_2;
    case 5:
      TppBarrierAdjust((volatile signed __int64 *)(*((_QWORD *)v1 + 22) + 32LL), -1, 0);
      *((_QWORD *)v1 + 22) = 0LL;
      goto LABEL_2;
    case 7:
      v23 = LdrUnloadDll(*((PVOID *)v1 + 25));
      v24 = v23;
      if ( v23 < 0 )
      {
        memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
        v29 = *((_QWORD *)v1 + 25);
        ExceptionRecord.ExceptionCode = -1073740018;
        goto LABEL_40;
      }
      *((_QWORD *)v1 + 25) = 0LL;
      goto LABEL_2;
    case 8:
      LdrUnloadDll(*((PVOID *)v1 + 21));
      *((_QWORD *)v1 + 21) = 0LL;
      goto LABEL_2;
    default:
      goto LABEL_2;
  }
}
