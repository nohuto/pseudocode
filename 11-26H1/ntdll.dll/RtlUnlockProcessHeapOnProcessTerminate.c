/*
 * XREFs of RtlUnlockProcessHeapOnProcessTerminate
 * Callers:
 *     RtlExitUserProcess
 * Callees:
 *     RtlpHpUnlockHeapForProcessCloneOrTerminate
 *     RtlpReleaseDescriptorPseudoGlobalLock
 *     RtlpReleaseHeapListLock
 *     RtlUnlockHeap
 */

NTSTATUS __fastcall RtlUnlockProcessHeapOnProcessTerminate(unsigned __int8 a1)
{
  int v1; // edi
  _RTL_SRWLOCK *ProcessHeap; // r8
  unsigned __int64 v3; // rdx
  __int64 Value; // rbx

  v1 = a1;
  ProcessHeap = (_RTL_SRWLOCK *)NtCurrentPeb()->ProcessHeap;
  if ( ProcessHeap[2].0 == -571548178 )
  {
    Value = ProcessHeap[7].Value;
    RtlpHpUnlockHeapForProcessCloneOrTerminate(ProcessHeap, (a1 != 0) + 1);
    RtlpReleaseDescriptorPseudoGlobalLock(Value, v1);
  }
  else if ( (HIDWORD(ProcessHeap[14].Ptr) & 0x1000000) == 0 )
  {
    if ( a1 )
    {
      v3 = ProcessHeap[44].Value;
      *(_QWORD *)(v3 + 16) = NtCurrentTeb()->ClientId.UniqueThread;
      *(_DWORD *)(v3 + 8) = -2;
      *(_DWORD *)(v3 + 12) = 1;
      *(_QWORD *)(v3 + 24) = 0LL;
    }
    RtlUnlockHeap(ProcessHeap);
  }
  return RtlpReleaseHeapListLock(v1);
}
