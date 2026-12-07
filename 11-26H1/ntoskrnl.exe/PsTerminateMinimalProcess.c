/*
 * XREFs of PsTerminateMinimalProcess
 * Callers:
 *     NtTerminateProcess
 *     PsCreateMinimalProcess
 *     PspTeardownPartition
 *     SmTerminateStoreProcess
 *     VmTerminateMemoryProcess
 * Callees:
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     PspExitLastThread
 *     PspLockProcessExclusive
 *     PspRundownSingleProcess
 *     PspUnlockProcessExclusive
 */

unsigned __int8 __fastcall PsTerminateMinimalProcess(PRKPROCESS PROCESS, int a2)
{
  int v4; // ebp
  struct _KTHREAD *CurrentThread; // r14
  signed __int32 DirectoryTableBase_high; // esi
  bool v7; // zf
  signed __int32 v8; // eax
  signed __int32 IdealProcessorAssignmentBlock_high; // edi
  signed __int32 v10; // eax
  unsigned __int8 result; // al
  _KAPC_STATE ApcState; // [rsp+30h] [rbp-58h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  v4 = 8;
  CurrentThread = KeGetCurrentThread();
  PspLockProcessExclusive((__int64)PROCESS, (__int64)CurrentThread);
  if ( !LODWORD(PROCESS[1].CpuPartitionList.Blink) )
  {
    v4 = 33554440;
    if ( HIDWORD(PROCESS[2].AvailableCpuState) == 259 )
    {
      HIDWORD(PROCESS[2].AvailableCpuState) = a2;
    }
  }
  _m_prefetchw((char *)&PROCESS[1].DirectoryTableBase + 4);
  DirectoryTableBase_high = HIDWORD(PROCESS[1].DirectoryTableBase);
  do
  {
    v8 = _InterlockedCompareExchange(
           (volatile signed __int32 *)&PROCESS[1].DirectoryTableBase + 1,
           v4 | DirectoryTableBase_high,
           DirectoryTableBase_high);
    v7 = DirectoryTableBase_high == v8;
    DirectoryTableBase_high = v8;
  }
  while ( !v7 );
  _m_prefetchw((char *)&PROCESS[4].IdealProcessorAssignmentBlock + 4);
  IdealProcessorAssignmentBlock_high = HIDWORD(PROCESS[4].IdealProcessorAssignmentBlock);
  do
  {
    v10 = _InterlockedCompareExchange(
            (volatile signed __int32 *)&PROCESS[4].IdealProcessorAssignmentBlock + 1,
            IdealProcessorAssignmentBlock_high | 2,
            IdealProcessorAssignmentBlock_high);
    v7 = IdealProcessorAssignmentBlock_high == v10;
    IdealProcessorAssignmentBlock_high = v10;
  }
  while ( !v7 );
  PspUnlockProcessExclusive((__int64)PROCESS, (__int64)CurrentThread);
  result = (DirectoryTableBase_high & 0x2000000) == 0;
  if ( (((v4 & 0x2000000) != 0) & result) != 0 )
  {
    if ( (IdealProcessorAssignmentBlock_high & 1) != 0 )
    {
      KeStackAttachProcess(PROCESS, &ApcState);
      PspExitLastThread(0, 0, (ULONG_PTR)PROCESS, 0LL, -1073741749);
      PspExitLastThread(1, 0, (ULONG_PTR)PROCESS, 0LL, -1073741749);
      PspExitLastThread(2, 0, (ULONG_PTR)PROCESS, 0LL, 0);
      PspExitLastThread(3, 0, (ULONG_PTR)PROCESS, 0LL, 0);
      return KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    else
    {
      return PspRundownSingleProcess(PROCESS, 1);
    }
  }
  return result;
}
