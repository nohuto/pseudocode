/*
 * XREFs of RtlRcuFree
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 */

LOGICAL RtlRcuFree(PRTL_RCU_STATE State)
{
  _RTL_RCU_STATE *v2; // rdx
  PRTL_RCU_STATE *v3; // rax
  unsigned int *v4; // rdi
  void *v5; // r8
  _QWORD *v6; // rdi
  void *v7; // r8
  void *ProcessHeap; // rcx

  RtlAcquireSRWLockExclusive(&stru_1801C9C50);
  v2 = *(_RTL_RCU_STATE **)State;
  if ( *(PRTL_RCU_STATE *)(*(_QWORD *)State + 8LL) != State
    || (v3 = (PRTL_RCU_STATE *)*((_QWORD *)State + 1), *v3 != State) )
  {
    __fastfail(3u);
  }
  *v3 = v2;
  *((_QWORD *)v2 + 1) = v3;
  RtlReleaseSRWLockExclusive(&stru_1801C9C50);
  v4 = (unsigned int *)*((_QWORD *)State + 3);
  while ( v4 )
  {
    v5 = v4;
    v4 = *(unsigned int **)&v4[2 * *v4 + 2];
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v5);
  }
  v6 = (_QWORD *)*((_QWORD *)State + 4);
  while ( 1 )
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    if ( !v6 )
    {
      break;
    }
    v7 = v6;
    v6 = (_QWORD *)v6[3];
    RtlFreeHeap_0(ProcessHeap, 0, v7);
  }
  return RtlFreeHeap_0(ProcessHeap, 0, State);
}
