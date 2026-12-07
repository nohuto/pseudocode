/*
 * XREFs of RtlpAbFreeKernelEntry
 * Callers:
 *     RtlpQueueWaitBlockToSRWLock
 * Callees:
 *     NtSetInformationThread
 */

NTSTATUS __fastcall RtlpAbFreeKernelEntry(__int64 a1)
{
  __int128 ThreadInformation; // [rsp+20h] [rbp-18h] BYREF

  ThreadInformation = 0LL;
  *(_QWORD *)&ThreadInformation = (signed __int64)(a1 - (unsigned __int64)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
  return NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, &ThreadInformation, 0x10u);
}
