/*
 * XREFs of RtlSetProtectedPolicy
 * Callers:
 *     <none>
 * Callees:
 *     bsearch
 *     LdrControlFlowGuardEnforced
 *     LdrEnsureMrdataHeapExists
 *     LdrProtectMrdata
 *     memmove
 *     qsort
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlSetProtectedPolicy(PGUID PolicyGuid, ULONG_PTR PolicyValue, PULONG_PTR OldPolicyValue)
{
  int v6; // ebx
  int v7; // ebx
  PVOID v8; // rax
  char *v9; // rbx
  unsigned int v10; // ebx
  HANDLE ProcessHeap; // rcx
  char *Heap_0; // rdi
  PVOID v13; // rsi
  char v14; // al
  unsigned __int64 v15; // rcx
  int v16; // r8d
  HANDLE v18; // rcx

  v6 = LdrEnsureMrdataHeapExists();
  if ( v6 >= 0 )
  {
    RtlAcquireSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
    if ( LdrControlFlowGuardEnforced() )
    {
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      v7 = *(_DWORD *)LdrpMrdataHeapUnprotected;
      if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        if ( v7 == -1 )
        {
          goto LABEL_32;
        }
      }
      else
      {
        RtlProtectHeap(LdrpMrdataHeap, 0);
      }
      *(_DWORD *)LdrpMrdataHeapUnprotected = v7 + 1;
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    }
    v8 = RtlpProtectedPolicies;
    if ( RtlpProtectedPolicies )
    {
      v9 = (char *)bsearch(
                     PolicyGuid,
                     RtlpProtectedPolicies,
                     (unsigned int)RtlpProtectedPoliciesActiveCount,
                     0x18uLL,
                     RtlpCompareProtectedPolicyEntry);
      if ( v9 )
      {
        v14 = 0;
        goto LABEL_19;
      }
      v8 = RtlpProtectedPolicies;
    }
    if ( v8 && (_DWORD)RtlpProtectedPoliciesActiveCount + 1 != RtlpProtectedPoliciesTotalCount )
    {
      LdrProtectMrdata(0);
      Heap_0 = (char *)RtlpProtectedPolicies;
LABEL_18:
      v9 = &Heap_0[24 * (unsigned int)RtlpProtectedPoliciesActiveCount];
      LODWORD(RtlpProtectedPoliciesActiveCount) = RtlpProtectedPoliciesActiveCount + 1;
      *(_OWORD *)v9 = 0LL;
      *((_QWORD *)v9 + 2) = 0LL;
      *(GUID *)v9 = *PolicyGuid;
      LdrProtectMrdata(1);
      v14 = 1;
LABEL_19:
      v15 = *((_QWORD *)v9 + 2);
      *((_QWORD *)v9 + 2) = PolicyValue;
      if ( OldPolicyValue )
      {
        *OldPolicyValue = v15;
      }
      if ( v14 )
      {
        qsort(
          RtlpProtectedPolicies,
          (unsigned int)RtlpProtectedPoliciesActiveCount,
          0x18uLL,
          RtlpCompareProtectedPolicyEntry);
      }
      v6 = 0;
      goto LABEL_24;
    }
    if ( RtlpProtectedPoliciesTotalCount )
    {
      v10 = 2 * RtlpProtectedPoliciesTotalCount;
      if ( 2 * RtlpProtectedPoliciesTotalCount < (unsigned int)RtlpProtectedPoliciesTotalCount || v10 >= 0xAAAAAAA )
      {
        goto LABEL_38;
      }
    }
    else
    {
      v10 = 16;
    }
    if ( LdrControlFlowGuardEnforced() )
    {
      if ( 24 * (unsigned __int64)v10 >= 0xFF000 )
      {
        goto LABEL_38;
      }
      ProcessHeap = LdrpMrdataHeap;
    }
    else
    {
      ProcessHeap = NtCurrentPeb()->ProcessHeap;
    }
    Heap_0 = (char *)RtlAllocateHeap_0(ProcessHeap, 0, 24LL * v10);
    if ( Heap_0 )
    {
      LdrProtectMrdata(0);
      v13 = RtlpProtectedPolicies;
      if ( RtlpProtectedPolicies )
      {
        memmove(Heap_0, RtlpProtectedPolicies, 24LL * (unsigned int)RtlpProtectedPoliciesActiveCount);
        if ( LdrControlFlowGuardEnforced() )
        {
          v18 = LdrpMrdataHeap;
        }
        else
        {
          v18 = NtCurrentPeb()->ProcessHeap;
        }
        RtlFreeHeap_0(v18, 0, v13);
      }
      RtlpProtectedPolicies = Heap_0;
      RtlpProtectedPoliciesTotalCount = v10;
      goto LABEL_18;
    }
LABEL_38:
    v6 = -1073741801;
LABEL_24:
    if ( !LdrControlFlowGuardEnforced() )
    {
LABEL_29:
      RtlReleaseSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
      return v6;
    }
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      v16 = *(_DWORD *)LdrpMrdataHeapUnprotected - 1;
      *(_DWORD *)LdrpMrdataHeapUnprotected = v16;
      if ( !v16 )
      {
        RtlProtectHeap(LdrpMrdataHeap, 1u);
      }
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      goto LABEL_29;
    }
LABEL_32:
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    __fastfail(0xEu);
  }
  return v6;
}
