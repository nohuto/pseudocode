/*
 * XREFs of RtlpRemoveVectoredHandler
 * Callers:
 *     RtlRemoveVectoredContinueHandler
 *     RtlRemoveVectoredExceptionHandler
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrProtectMrdata
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpRemoveVectoredHandler(void **a1, unsigned int a2)
{
  __int64 v4; // rsi
  void **v5; // rdi
  void **i; // rbx
  int v7; // edi
  signed __int64 v8; // rcx
  bool v9; // cc
  signed __int64 v10; // rcx
  int v11; // ecx
  void **v12; // rdi
  int v14; // edx
  void **v15; // rcx
  void **v16; // rax
  HANDLE v17; // rcx

  v4 = 3LL * a2;
  v5 = (void **)(&LdrpVectorHandlerList + 3 * a2 + 1);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)*(&LdrpVectorHandlerList + 3 * a2));
  for ( i = (void **)*v5; ; i = (void **)*i )
  {
    if ( i == v5 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)*(&LdrpVectorHandlerList + v4));
      return 0LL;
    }
    if ( i == a1 )
    {
      break;
    }
  }
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v7 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      RtlProtectHeap(LdrpMrdataHeap, 0);
      goto LABEL_7;
    }
    if ( v7 == -1 )
    {
LABEL_23:
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      __fastfail(0xEu);
    }
LABEL_7:
    *(_DWORD *)LdrpMrdataHeapUnprotected = v7 + 1;
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
  }
  *((_DWORD *)i + 6) = 1;
  v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)i[2], 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8 <= 1;
  v10 = v8 - 1;
  if ( v9 )
  {
    if ( v10 )
    {
      __fastfail(0xEu);
    }
    LdrProtectMrdata(0);
    v15 = (void **)*i;
    if ( *((void ***)*i + 1) != i || (v16 = (void **)i[1], *v16 != i) )
    {
      __fastfail(3u);
    }
    *v16 = v15;
    v15[1] = v16;
    if ( v16 == v15 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&NtCurrentPeb()->80, a2 + 2);
    }
    v12 = i;
  }
  else
  {
    if ( LdrControlFlowGuardEnforced() )
    {
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        goto LABEL_23;
      }
      v11 = *(_DWORD *)LdrpMrdataHeapUnprotected - 1;
      *(_DWORD *)LdrpMrdataHeapUnprotected = v11;
      if ( !v11 )
      {
        RtlProtectHeap(LdrpMrdataHeap, 1u);
      }
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    }
    v12 = 0LL;
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)*(&LdrpVectorHandlerList + v4));
  if ( v12 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v12[2]);
    v17 = LdrControlFlowGuardEnforced() ? LdrpMrdataHeap : NtCurrentPeb()->ProcessHeap;
    RtlFreeHeap_0(v17, 0, i);
    LdrProtectMrdata(1);
    if ( LdrControlFlowGuardEnforced() )
    {
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        goto LABEL_23;
      }
      v14 = *(_DWORD *)LdrpMrdataHeapUnprotected - 1;
      *(_DWORD *)LdrpMrdataHeapUnprotected = v14;
      if ( !v14 )
      {
        RtlProtectHeap(LdrpMrdataHeap, 1u);
      }
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    }
  }
  return 1LL;
}
