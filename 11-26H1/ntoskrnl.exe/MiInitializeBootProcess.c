/*
 * XREFs of MiInitializeBootProcess
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiAllocateProcessExtension
 *     MiInitializeFaultClusterProcessContext
 *     MiSetPageTablePfnBuddy
 *     MmInitializeProcessAddressSpace
 */

__int64 MiInitializeBootProcess()
{
  __int64 *p_SchedulingGroup; // rdi
  _KPROCESS *Process; // rbx
  _QWORD *v2; // rcx
  KIRQL v3; // al
  _QWORD *v4; // rcx
  __int64 v5; // rcx
  _QWORD *ProcessExtension; // rax
  __int64 v8; // rdx
  int v9; // [rsp+40h] [rbp+8h] BYREF

  if ( !qword_140FC0248 )
  {
    qword_140FC0248 = 0x100000LL;
  }
  if ( !qword_140FC0240 )
  {
    qword_140FC0240 = 0x2000LL;
  }
  if ( !qword_140FC0238 )
  {
    qword_140FC0238 = 0x10000LL;
  }
  if ( !qword_140FC0230 )
  {
    qword_140FC0230 = 4096LL;
  }
  p_SchedulingGroup = &qword_140E37BC0;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( (Process[2].ContextSwitches & 0xF) != 1 )
  {
    p_SchedulingGroup = (__int64 *)&Process[2].SchedulingGroup;
  }
  Process[2].Padding[5] = 50LL;
  *(_QWORD *)&Process[2].Spare0e = 450LL;
  v2 = (_QWORD *)(48 * ((MEMORY[0xFFFFF6FB7DBEDF68] >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
  *v2 = 0LL;
  MiSetPageTablePfnBuddy((__int64)v2, 0x10000000001uLL, 0);
  BYTE6(Process[3].PerProcessorCycleTimes) = -1;
  _InterlockedOr((volatile signed __int32 *)&Process[1].DirectoryTableBase + 1, 0x40000u);
  _InterlockedOr((volatile signed __int32 *)&Process[1].DirectoryTableBase + 1, 0x800u);
  v3 = ExAcquireSpinLockExclusive(&dword_140E36440);
  v4 = (_QWORD *)qword_140E2D9E0;
  if ( *(__int64 **)qword_140E2D9E0 != &qword_140E2D9D8 )
  {
    __fastfail(3u);
  }
  Process[2].CpuPartitionList.Blink = (struct _LIST_ENTRY *)qword_140E2D9E0;
  Process[2].CpuPartitionList.Flink = (struct _LIST_ENTRY *)&qword_140E2D9D8;
  *v4 = (char *)Process + 1344;
  qword_140E2D9E0 = (__int64)&Process[2].CpuPartitionList;
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36440);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E36440, v3);
  }
  ProcessExtension = MiAllocateProcessExtension(v5);
  if ( !ProcessExtension )
  {
    return 3221225626LL;
  }
  MiInitializeFaultClusterProcessContext(ProcessExtension + 104);
  v9 = 0;
  *p_SchedulingGroup = v8 + 320;
  return MmInitializeProcessAddressSpace((ULONG_PTR)Process, 0LL, 0LL, &v9, 0);
}
