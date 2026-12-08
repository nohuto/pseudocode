/*
 * XREFs of xxxDrainQueueCompletions
 * Callers:
 *     _DrainThreadCoreMessagingCompletions2
 *     NtUserDrainThreadCoreMessagingCompletions2
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxSendMessage
 */

void __fastcall xxxDrainQueueCompletions(void *a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rbx
  int v5; // esi
  NTSTATUS v6; // eax
  void **ApcContext; // rdi
  struct tagWND *v8; // rcx
  _SLIST_HEADER **v9; // r14
  char v10; // bp
  _SLIST_HEADER **v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-58h] BYREF
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+50h] [rbp-48h] BYREF
  ULONG NumEntriesRemoved; // [rsp+B0h] [rbp+18h] BYREF
  LARGE_INTEGER Timeout; // [rsp+B8h] [rbp+20h] BYREF

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  NumEntriesRemoved = 0;
  memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
  Timeout.QuadPart = 0LL;
  v5 = 0;
  ZwSetIoCompletionEx(*(HANDLE *)(v4 + 1672), *(HANDLE *)(v4 + 1704), 0LL, (PVOID)0xFFFFFFFF80000001LL, 0, 0LL);
  while ( 1 )
  {
    v6 = ZwRemoveIoCompletionEx(*(HANDLE *)(v4 + 1672), &IoCompletionInformation, 1u, &NumEntriesRemoved, &Timeout, 0);
    ApcContext = (void **)IoCompletionInformation.ApcContext;
    if ( v6 )
    {
      break;
    }
    if ( ((__int64)IoCompletionInformation.ApcContext & 0x80000000) != 0 )
    {
      if ( LODWORD(IoCompletionInformation.ApcContext) != 0x80000000 )
      {
        break;
      }
      v5 = 1;
    }
    else
    {
      if ( IoCompletionInformation.ApcContext >= (PVOID)2
        || (v8 = *(struct tagWND **)(v4 + 8 * (__int64)IoCompletionInformation.ApcContext + 1712)) == 0LL )
      {
        v9 = *(_SLIST_HEADER ***)(v4 + 1712);
        v10 = 0;
        if ( v9 )
        {
          v10 = 1;
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
            BugCheckParameter3,
            *(_QWORD *)(v4 + 1712));
          xxxSendMessage(v9, 96LL, 8uLL, ApcContext);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
        }
        v11 = *(_SLIST_HEADER ***)(v4 + 1720);
        if ( v11 )
        {
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
            BugCheckParameter3,
            *(_QWORD *)(v4 + 1720));
          xxxSendMessage(v11, 96LL, 8uLL, ApcContext);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v13);
        }
        else if ( !v10 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5932);
        }
        break;
      }
      xxxHandleCoreMessagingQueueCompletion(v8, &IoCompletionInformation, a1);
    }
  }
  if ( v5 )
  {
    ZwAssociateWaitCompletionPacket(
      *(HANDLE *)(v4 + 1696),
      *(HANDLE *)(v4 + 1672),
      *(HANDLE *)(v4 + 1688),
      0LL,
      (PVOID)0xFFFFFFFF80000000LL,
      0,
      0LL,
      0LL);
  }
}
