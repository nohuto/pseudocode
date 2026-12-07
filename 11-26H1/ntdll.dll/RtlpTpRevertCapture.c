/*
 * XREFs of RtlpTpRevertCapture
 * Callers:
 *     RtlCreateTimer
 *     RtlCreateTimerQueue
 *     RtlDeleteTimer
 *     RtlDeleteTimerQueueEx
 *     RtlDeregisterWaitEx
 *     RtlSetIoCompletionCallback
 *     RtlUpdateTimer
 * Callees:
 *     NtClose
 *     NtOpenThreadToken
 *     NtSetInformationThread
 */

NTSTATUS __fastcall RtlpTpRevertCapture(PHANDLE TokenHandle, int a2)
{
  ACCESS_MASK v4; // edx
  NTSTATUS result; // eax
  NTSTATUS v6; // edi
  __int64 ThreadInformation; // [rsp+30h] [rbp+8h] BYREF

  ThreadInformation = 0LL;
  *TokenHandle = 0LL;
  if ( !NtCurrentTeb()->IsImpersonating )
  {
    return 0;
  }
  v4 = 6;
  if ( !a2 )
  {
    v4 = 4;
  }
  result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, v4, 1u, TokenHandle);
  if ( result >= 0 )
  {
    ThreadInformation = 0LL;
    v6 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
    if ( v6 < 0 )
    {
      NtClose(*TokenHandle);
      *TokenHandle = 0LL;
      return v6;
    }
    return 0;
  }
  return result;
}
