/*
 * XREFs of xxxRemoveQueueCompletion
 * Callers:
 *     ?xxxPollAndWaitForSingleObject@@YAKPEAU_KEVENT@@PEAXK@Z
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     NtUserRemoveQueueCompletion
 *     RawInputThread
 *     xxxDesktopThreadWaiter
 *     xxxWaitForDITMouseInjectionFlush
 * Callees:
 *     ?BroadcastCoreMessagingApcContextError@@YAXPEBUtagTHREADINFO@@_K@Z
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
 */

__int64 __fastcall xxxRemoveQueueCompletion(__int64 a1, __int64 a2)
{
  HANDLE **CurrentThreadWin32Thread; // rax
  HANDLE *v3; // rbx
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+40h] [rbp-28h] BYREF
  ULONG NumEntriesRemoved; // [rsp+70h] [rbp+8h] BYREF
  LARGE_INTEGER Timeout; // [rsp+78h] [rbp+10h] BYREF

  CurrentThreadWin32Thread = (HANDLE **)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v3 = *CurrentThreadWin32Thread;
  }
  else
  {
    v3 = 0LL;
  }
  NumEntriesRemoved = 0;
  memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
  Timeout.QuadPart = 0LL;
  if ( ZwRemoveIoCompletionEx(v3[209], &IoCompletionInformation, 1u, &NumEntriesRemoved, &Timeout, 0) )
  {
    return 0LL;
  }
  if ( ((__int64)IoCompletionInformation.ApcContext & 0x80000000) != 0 )
  {
    if ( LODWORD(IoCompletionInformation.ApcContext) == 0x80000000 )
    {
      ZwAssociateWaitCompletionPacket(v3[212], v3[209], v3[211], 0LL, (PVOID)0xFFFFFFFF80000000LL, 0, 0LL, 0LL);
    }
    return 0LL;
  }
  if ( IoCompletionInformation.ApcContext < (PVOID)2 && v3[(__int64)IoCompletionInformation.ApcContext + 214] )
  {
    xxxHandleCoreMessagingQueueCompletion(
      (struct tagWND *)v3[(__int64)IoCompletionInformation.ApcContext + 214],
      &IoCompletionInformation,
      (PVOID)0x80000000LL);
    return 1LL;
  }
  else
  {
    BroadcastCoreMessagingApcContextError((const struct tagTHREADINFO *)v3, (__int64)IoCompletionInformation.ApcContext);
    return 0LL;
  }
}
