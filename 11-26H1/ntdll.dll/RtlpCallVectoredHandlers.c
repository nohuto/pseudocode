/*
 * XREFs of RtlpCallVectoredHandlers
 * Callers:
 *     RtlDispatchException
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrControlFlowGuardEnforced
 *     LdrProtectMrdata
 *     RtlAcquireSRWLockExclusive
 *     RtlDecodePointer
 *     RtlFreeHeap_0
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpCallVectoredHandlers(PEXCEPTION_RECORD a1, __int128 *a2, unsigned int a3)
{
  unsigned int v3; // ebp
  struct _PEB *v4; // rdi
  unsigned __int8 v5; // bl
  unsigned int CrossProcessFlags; // eax
  PRTL_SRWLOCK *v9; // r13
  void **v10; // rsi
  PRTL_SRWLOCK v11; // rcx
  _QWORD *SchedulerSharedDataSlot; // rdx
  __int64 i; // rax
  void **v14; // r12
  __int64 v15; // rsi
  __int64 (__fastcall *v16)(__int128 *); // r8
  unsigned int v17; // r9d
  int v18; // ett
  signed __int32 v19; // r10d
  __int64 v20; // rsi
  bool v21; // zf
  __int128 *v22; // rax
  __int128 *v23; // rcx
  __int64 v24; // rdx
  __int128 v25; // xmm0
  __int128 v26; // xmm0
  PRTL_SRWLOCK v27; // r8
  _QWORD *v28; // rdx
  __int64 j; // rax
  volatile signed __int64 *v30; // rsi
  signed __int64 v31; // rcx
  bool v32; // cc
  signed __int64 v33; // rcx
  void **v34; // rsi
  int v36; // edi
  int v37; // eax
  int v38; // ecx
  volatile signed __int64 *v39; // rcx
  void **v40; // rax
  void **v41; // r8
  void **v42; // rdi
  HANDLE ProcessHeap; // rcx
  int v44; // edx
  void **BaseAddress; // [rsp+20h] [rbp-58h]
  void **v46; // [rsp+28h] [rbp-50h]
  __int128 v47; // [rsp+30h] [rbp-48h] BYREF
  int v48; // [rsp+98h] [rbp+20h]

  v3 = a3 + 2;
  v47 = 0LL;
  v4 = NtCurrentPeb();
  v5 = 0;
  CrossProcessFlags = v4->CrossProcessFlags;
  if ( _bittest((const int *)&CrossProcessFlags, a3 + 2) )
  {
    *(_QWORD *)&v47 = a1;
    *((_QWORD *)&v47 + 1) = a2;
    BaseAddress = 0LL;
    v9 = (PRTL_SRWLOCK *)(&LdrpVectorHandlerList + 3 * a3);
    v10 = (void **)(&LdrpVectorHandlerList + 3 * a3 + 1);
    v11 = *v9;
    v46 = v10;
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
      {
        if ( !SchedulerSharedDataSlot[i] )
        {
          SchedulerSharedDataSlot[i] = v11;
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v11, (__int64)SchedulerSharedDataSlot);
    }
    v14 = (void **)*v10;
    while ( v14 != v10 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)v14[2]) <= 1 )
      {
        __fastfail(0xEu);
      }
      RtlReleaseSRWLockExclusive(*v9);
      v15 = 0LL;
      v16 = (__int64 (__fastcall *)(__int128 *))RtlDecodePointer(v14[4]);
      if ( (v4->NtGlobalFlag & 0x800000) != 0 && RtlpExceptionLog2 )
      {
        v17 = RtlpExceptionLogCount;
        v18 = RtlpExceptionLogCount;
        v19 = _InterlockedCompareExchange(
                &RtlpExceptionLogCount,
                (RtlpExceptionLogCount + 1) % 0x32u,
                RtlpExceptionLogCount);
        if ( v18 != v19 )
        {
          do
          {
            v17 = v19;
            v19 = _InterlockedCompareExchange(&RtlpExceptionLogCount, (v19 + 1) % 0x32u, v19);
          }
          while ( v19 != v17 );
        }
        v20 = 1424LL * v17;
        v21 = RtlpExceptionLog2 + v20 == 0;
        v15 = RtlpExceptionLog2 + v20;
        *(_QWORD *)(v15 + 1400) = NtCurrentTeb()->ClientId.UniqueThread;
        if ( !v21 )
        {
          *(_DWORD *)(v15 + 1392) = 2;
          v22 = (__int128 *)(v15 + 160);
          *(_DWORD *)(v15 + 1396) = -1;
          v23 = a2;
          v24 = 9LL;
          *(_OWORD *)v15 = *(_OWORD *)&a1->ExceptionCode;
          *(_OWORD *)(v15 + 16) = *(_OWORD *)&a1->ExceptionAddress;
          *(_OWORD *)(v15 + 32) = *(_OWORD *)a1->ExceptionInformation;
          *(_OWORD *)(v15 + 48) = *(_OWORD *)&a1->ExceptionInformation[2];
          *(_OWORD *)(v15 + 64) = *(_OWORD *)&a1->ExceptionInformation[4];
          *(_OWORD *)(v15 + 80) = *(_OWORD *)&a1->ExceptionInformation[6];
          *(_OWORD *)(v15 + 96) = *(_OWORD *)&a1->ExceptionInformation[8];
          *(_OWORD *)(v15 + 112) = *(_OWORD *)&a1->ExceptionInformation[10];
          *(_OWORD *)(v15 + 128) = *(_OWORD *)&a1->ExceptionInformation[12];
          *(_QWORD *)(v15 + 144) = a1->ExceptionInformation[14];
          do
          {
            v22 += 8;
            v25 = *v23;
            v23 += 8;
            *(v22 - 8) = v25;
            *(v22 - 7) = *(v23 - 7);
            *(v22 - 6) = *(v23 - 6);
            *(v22 - 5) = *(v23 - 5);
            *(v22 - 4) = *(v23 - 4);
            *(v22 - 3) = *(v23 - 3);
            *(v22 - 2) = *(v23 - 2);
            *(v22 - 1) = *(v23 - 1);
            --v24;
          }
          while ( v24 );
          *v22 = *v23;
          v22[1] = v23[1];
          v22[2] = v23[2];
          v22[3] = v23[3];
          v26 = v23[4];
          *(_QWORD *)(v15 + 1408) = 0LL;
          *(_QWORD *)(v15 + 1416) = v16;
          v22[4] = v26;
          *(_DWORD *)(v15 + 208) &= 0x10001Fu;
        }
      }
      v48 = v16(&v47);
      if ( v15 )
      {
        *(_DWORD *)(v15 + 1396) = v48 != -1;
      }
      v27 = *v9;
      v28 = NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( v28 )
      {
        for ( j = 0LL; (unsigned int)j < 8; j = (unsigned int)(j + 1) )
        {
          if ( !v28[j] )
          {
            v28[j] = v27;
            break;
          }
        }
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)v27, 0LL) )
      {
        RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v27, (__int64)v28);
      }
      v30 = (volatile signed __int64 *)*v14;
      v31 = _InterlockedExchangeAdd64((volatile signed __int64 *)v14[2], 0xFFFFFFFFFFFFFFFFuLL);
      v32 = v31 <= 1;
      v33 = v31 - 1;
      if ( v32 )
      {
        if ( v33 )
        {
          __fastfail(0xEu);
        }
        if ( !*((_DWORD *)v14 + 6) )
        {
          __fastfail(0x3Cu);
        }
        if ( LdrControlFlowGuardEnforced() )
        {
          RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
          v37 = *(_DWORD *)LdrpMrdataHeapUnprotected;
          if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
          {
            if ( v37 == -1 )
            {
              goto LABEL_48;
            }
          }
          else
          {
            RtlProtectHeap(LdrpMrdataHeap, 0);
            v37 = 0;
          }
          *(_DWORD *)LdrpMrdataHeapUnprotected = v37 + 1;
          RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
        }
        LdrProtectMrdata(0);
        v39 = (volatile signed __int64 *)*v14;
        if ( *((void ***)*v14 + 1) != v14 || (v40 = (void **)v14[1], *v40 != v14) )
        {
          __fastfail(3u);
        }
        *v40 = (void *)v39;
        *((_QWORD *)v39 + 1) = v40;
        if ( v40 == (void **)v39 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)&v4->80, v3);
        }
        LdrProtectMrdata(1);
        *v14 = BaseAddress;
        BaseAddress = v14;
        if ( LdrControlFlowGuardEnforced() )
        {
          RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
          if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
          {
            goto LABEL_48;
          }
          v38 = *(_DWORD *)LdrpMrdataHeapUnprotected - 1;
          *(_DWORD *)LdrpMrdataHeapUnprotected = v38;
          if ( !v38 )
          {
            RtlProtectHeap(LdrpMrdataHeap, 1u);
          }
          RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
        }
      }
      if ( v48 == -1 )
      {
        v5 = 1;
        break;
      }
      v14 = (void **)v30;
      v10 = v46;
    }
    RtlReleaseSRWLockExclusive(*v9);
    v34 = BaseAddress;
    if ( BaseAddress )
    {
      if ( LdrControlFlowGuardEnforced() )
      {
        RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
        v36 = *(_DWORD *)LdrpMrdataHeapUnprotected;
        if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
        {
          if ( v36 == -1 )
          {
            goto LABEL_48;
          }
        }
        else
        {
          RtlProtectHeap(LdrpMrdataHeap, 0);
        }
        *(_DWORD *)LdrpMrdataHeapUnprotected = v36 + 1;
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      }
      do
      {
        v41 = v34;
        v42 = v34;
        v34 = (void **)*v34;
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v41[2]);
        if ( LdrControlFlowGuardEnforced() )
        {
          ProcessHeap = LdrpMrdataHeap;
        }
        else
        {
          ProcessHeap = NtCurrentPeb()->ProcessHeap;
        }
        RtlFreeHeap_0(ProcessHeap, 0, v42);
      }
      while ( v34 );
      if ( !LdrControlFlowGuardEnforced() )
      {
        return v5;
      }
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        v44 = *(_DWORD *)LdrpMrdataHeapUnprotected - 1;
        *(_DWORD *)LdrpMrdataHeapUnprotected = v44;
        if ( !v44 )
        {
          RtlProtectHeap(LdrpMrdataHeap, 1u);
        }
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
        return v5;
      }
LABEL_48:
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      __fastfail(0xEu);
    }
  }
  return v5;
}
