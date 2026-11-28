/*
 * XREFs of GetQueuedCompletionStatusEx @ 0x180001870
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     BaseFormatTimeOut @ 0x18006739C (BaseFormatTimeOut.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

BOOL __stdcall GetQueuedCompletionStatusEx(
        HANDLE CompletionPort,
        LPOVERLAPPED_ENTRY lpCompletionPortEntries,
        ULONG ulCount,
        PULONG ulNumEntriesRemoved,
        DWORD dwMilliseconds,
        BOOL fAlertable)
{
  LARGE_INTEGER *Timeout; // r12
  BOOL v11; // edi
  NTSTATUS v12; // eax
  ULONG v13; // ecx
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+30h] [rbp-68h] BYREF
  char v16; // [rsp+A8h] [rbp+10h] BYREF

  Frame.Size = 72LL;
  Frame.Format = 1;
  memset_0(&Frame.Frame, 0, 0x38uLL);
  if ( lpCompletionPortEntries && ulNumEntriesRemoved && ulCount )
  {
    Timeout = (LARGE_INTEGER *)BaseFormatTimeOut(&v16, dwMilliseconds);
    if ( fAlertable )
      RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
    v11 = 0;
    do
    {
      v12 = NtRemoveIoCompletionEx(
              CompletionPort,
              (PFILE_IO_COMPLETION_INFORMATION)lpCompletionPortEntries,
              ulCount,
              ulNumEntriesRemoved,
              Timeout,
              fAlertable);
      if ( v12 < 0 )
      {
        BaseSetLastNTError((unsigned int)v12);
        goto LABEL_18;
      }
    }
    while ( fAlertable && v12 == 257 );
    v13 = 258;
    if ( v12 != 258 )
    {
      if ( v12 == 128 )
      {
        v13 = 735;
      }
      else
      {
        v13 = 192;
        if ( v12 != 192 )
        {
          v11 = 1;
          goto LABEL_18;
        }
      }
    }
    RtlSetLastWin32Error(v13);
LABEL_18:
    if ( fAlertable )
      RtlDeactivateActivationContextUnsafeFast(&Frame);
    return v11;
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
}
