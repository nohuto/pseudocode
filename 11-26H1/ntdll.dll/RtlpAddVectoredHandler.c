/*
 * XREFs of RtlpAddVectoredHandler
 * Callers:
 *     RtlAddVectoredContinueHandler
 *     RtlAddVectoredExceptionHandler
 * Callees:
 *     bsearch
 *     LdrControlFlowGuardEnforced
 *     LdrEnsureMrdataHeapExists
 *     LdrProtectMrdata
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlAllocateHeap_0
 *     RtlEncodePointer
 *     RtlFreeHeap_0
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

_QWORD *__fastcall RtlpAddVectoredHandler(int a1, void *a2, unsigned int a3)
{
  __int64 v3; // rbp
  __int64 v6; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  int v9; // ebx
  HANDLE ProcessHeap; // rcx
  _QWORD *Heap_0; // rax
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  HANDLE v14; // rcx
  int v15; // r8d
  _UNKNOWN **v17; // rdi
  _UNKNOWN ***v18; // rax
  _QWORD *v19; // rax

  v3 = a3;
  if ( LdrEnsureMrdataHeapExists() >= 0 )
  {
    if ( !RtlpProtectedPolicies )
    {
      goto LABEL_40;
    }
    v6 = 0LL;
    RtlAcquireSRWLockShared(&RtlpProtectedPoliciesSRWLock);
    v7 = bsearch(
           &unk_18017C7F8,
           RtlpProtectedPolicies,
           (unsigned int)RtlpProtectedPoliciesActiveCount,
           0x18uLL,
           RtlpCompareProtectedPolicyEntry);
    v8 = v7;
    if ( v7 )
    {
      v6 = v7[2];
    }
    RtlReleaseSRWLockShared(&RtlpProtectedPoliciesSRWLock);
    if ( !v8 || !v6 )
    {
LABEL_40:
      if ( LdrControlFlowGuardEnforced() )
      {
        RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
        v9 = *(_DWORD *)LdrpMrdataHeapUnprotected;
        if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
        {
          if ( v9 == -1 )
          {
            goto LABEL_24;
          }
        }
        else
        {
          RtlProtectHeap(LdrpMrdataHeap, 0);
        }
        *(_DWORD *)LdrpMrdataHeapUnprotected = v9 + 1;
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      }
      if ( LdrControlFlowGuardEnforced() )
      {
        ProcessHeap = LdrpMrdataHeap;
      }
      else
      {
        ProcessHeap = NtCurrentPeb()->ProcessHeap;
      }
      Heap_0 = RtlAllocateHeap_0(ProcessHeap, 0, 0x28uLL);
      v12 = Heap_0;
      if ( Heap_0 )
      {
        *((_DWORD *)Heap_0 + 6) = 0;
        v13 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 8uLL);
        v12[2] = v13;
        if ( !v13 )
        {
          if ( LdrControlFlowGuardEnforced() )
          {
            v14 = LdrpMrdataHeap;
          }
          else
          {
            v14 = NtCurrentPeb()->ProcessHeap;
          }
          RtlFreeHeap_0(v14, 0, v12);
          v12 = 0LL;
          goto LABEL_17;
        }
        *v13 = 1LL;
        v12[4] = RtlEncodePointer(a2);
        v17 = &LdrpVectorHandlerList + 3 * v3 + 1;
        LdrProtectMrdata(0);
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)*(&LdrpVectorHandlerList + 3 * v3));
        if ( *v17 == (_UNKNOWN *)v17 )
        {
          _interlockedbittestandset((volatile signed __int32 *)&NtCurrentPeb()->80, v3 + 2);
        }
        if ( a1 )
        {
          v18 = (_UNKNOWN ***)*v17;
          if ( *((_UNKNOWN ***)*v17 + 1) != v17 )
          {
            goto LABEL_29;
          }
          *v12 = v18;
          v12[1] = v17;
          v18[1] = (_UNKNOWN **)v12;
          *v17 = v12;
        }
        else
        {
          v19 = *(&LdrpVectorHandlerList + 3 * v3 + 2);
          if ( (_UNKNOWN **)*v19 != v17 )
          {
LABEL_29:
            __fastfail(3u);
          }
          *v12 = v17;
          v12[1] = v19;
          *v19 = v12;
          *(&LdrpVectorHandlerList + 3 * v3 + 2) = v12;
        }
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)*(&LdrpVectorHandlerList + 3 * v3));
        LdrProtectMrdata(1);
      }
LABEL_17:
      if ( !LdrControlFlowGuardEnforced() )
      {
        return v12;
      }
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        v15 = *(_DWORD *)LdrpMrdataHeapUnprotected - 1;
        *(_DWORD *)LdrpMrdataHeapUnprotected = v15;
        if ( !v15 )
        {
          RtlProtectHeap(LdrpMrdataHeap, 1u);
        }
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
        return v12;
      }
LABEL_24:
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      __fastfail(0xEu);
    }
  }
  return 0LL;
}
