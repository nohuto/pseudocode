/*
 * XREFs of RtlRcuAllocate
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlReleaseSRWLockExclusive
 */

PRTL_RCU_STATE RtlRcuAllocate(ULONG Flags)
{
  PRTL_RCU_STATE result; // rax
  PRTL_RCU_STATE v3; // rbx
  __int64 **v4; // rax
  signed __int32 v5[10]; // [rsp+0h] [rbp-28h] BYREF

  result = (PRTL_RCU_STATE)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x88uLL);
  v3 = result;
  if ( result )
  {
    memset_thunk_772440563353939046(result, 0, 0x88uLL);
    *((_DWORD *)v3 + 32) = Flags;
    *((_QWORD *)v3 + 2) = 1LL;
    _InterlockedOr(v5, 0);
    RtlAcquireSRWLockExclusive(&stru_1801C9C50);
    if ( RtlpRcuState )
    {
      v4 = (__int64 **)qword_1801C9C48;
    }
    else
    {
      v4 = (__int64 **)&RtlpRcuState;
      qword_1801C9C48 = (__int64)&RtlpRcuState;
      RtlpRcuState = (__int64)&RtlpRcuState;
    }
    if ( *v4 != &RtlpRcuState )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v3 = &RtlpRcuState;
    *((_QWORD *)v3 + 1) = v4;
    *v4 = (__int64 *)v3;
    qword_1801C9C48 = (__int64)v3;
    RtlReleaseSRWLockExclusive(&stru_1801C9C50);
    return v3;
  }
  return result;
}
