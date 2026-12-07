/*
 * XREFs of ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 * Callers:
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     _EnumClipboardFormats
 *     _GetPriorityClipboardFormat
 *     _OpenClipboard
 *     _SetClipboardData
 *     InternalGetClipboardMetadata
 *     NtUserAddClipboardFormatListener
 *     NtUserCountClipboardFormats
 *     NtUserGetClipboardData
 *     NtUserGetClipboardOwner
 *     NtUserGetClipboardSequenceNumber
 *     NtUserGetClipboardViewer
 *     NtUserGetOpenClipboardWindow
 *     NtUserGetUpdatedClipboardFormats
 *     NtUserIsClipboardFormatAvailable
 *     NtUserRemoveClipboardFormatListener
 *     xxxChangeClipboardChain
 *     xxxCloseClipboard
 *     xxxEmptyClipboard
 *     xxxSetClipboardViewer
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetLastNtError
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 */

struct tagWINDOWSTATION *CheckClipboardAccess(void)
{
  char v0; // al
  _KTHREAD *CurrentThread; // rsi
  int v2; // edi
  PEPROCESS ThreadProcess; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v5; // rbx
  __int64 ThreadWin32Thread; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rdi
  NTSTATUS v11; // ecx

  v0 = _InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0);
  CurrentThread = KeGetCurrentThread();
  v2 = v0 & 8;
  ThreadProcess = PsGetThreadProcess(CurrentThread);
  ProcessWin32Process = PsGetProcessWin32Process((__int64)ThreadProcess);
  v5 = ProcessWin32Process;
  if ( ProcessWin32Process )
  {
    v5 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)ProcessWin32Process >> 64) & ProcessWin32Process;
  }
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)CurrentThread);
  v7 = ThreadWin32Thread;
  if ( !v5 )
  {
    goto LABEL_13;
  }
  if ( !v2
    || !ThreadWin32Thread
    || (v8 = *(_QWORD *)(ThreadWin32Thread + 488)) == 0
    || *(_QWORD *)(v5 + 672) == *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v5 + 672);
    if ( v9 )
    {
      if ( RtlAreAllAccessesGranted(*(_DWORD *)(v5 + 688), 4u) )
      {
        return (struct tagWINDOWSTATION *)v9;
      }
      UserSetLastError(5);
LABEL_18:
      v11 = STATUS_ACCESS_DENIED;
      goto LABEL_14;
    }
    if ( !v7 )
    {
      goto LABEL_13;
    }
  }
  v10 = *(_QWORD *)(v7 + 488);
  if ( !v10 )
  {
LABEL_13:
    v11 = STATUS_NOT_FOUND;
LABEL_14:
    SetLastNtError(v11);
    return 0LL;
  }
  v9 = *(_QWORD *)(v10 + 40);
  if ( !(unsigned int)AccessCheckObject(v9, 4LL, 0LL, WinStaMapping) )
  {
    goto LABEL_18;
  }
  if ( !v9 )
  {
    goto LABEL_13;
  }
  return (struct tagWINDOWSTATION *)v9;
}
