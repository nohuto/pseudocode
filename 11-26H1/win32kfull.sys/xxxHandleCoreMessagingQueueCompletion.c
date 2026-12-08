/*
 * XREFs of ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
 * Callers:
 *     _GetQueueStatus
 *     NtUserGetQueueStatus
 *     xxxDrainQueueCompletions
 *     xxxMsgWaitForMultipleObjectsEx
 *     xxxRemoveQueueCompletion
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     _PostMessage
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     xxxSendMessage
 */

void __fastcall xxxHandleCoreMessagingQueueCompletion(
        struct tagWND *a1,
        struct _FILE_IO_COMPLETION_INFORMATION *const a2,
        PVOID a3)
{
  PVOID ApcContext; // rsi
  char *v7; // r12
  __int64 ULong64FromUser; // rax
  __int64 v9; // r14
  _QWORD *KeyContext; // rbx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v12; // rdx
  ULONG_PTR BugCheckParameter3[8]; // [rsp+48h] [rbp-40h] BYREF

  ApcContext = a2->ApcContext;
  v7 = (char *)KeGetPcr()->NtTib.Self[45].StackLimit + 8 * (_QWORD)ApcContext;
  ULong64FromUser = RtlReadULong64FromUser(v7 + 8);
  v9 = ULong64FromUser;
  if ( (((unsigned int)a3 & 0x80000000) != 0 || a3 != ApcContext)
    && !ULong64FromUser
    && !(unsigned int)PostMessage(a1, 0x60u, 1LL, 0LL) )
  {
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
    xxxSendMessage((_SLIST_HEADER **)a1, 96LL, 2uLL, 0LL);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
  }
  KeyContext = a2->KeyContext;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForRead(a2->KeyContext, 1uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
  RtlWriteULong64ToUser(KeyContext, v9);
  RtlWriteULong64ToUser((_QWORD *)v7 + 1, (__int64)KeyContext);
}
