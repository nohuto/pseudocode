/*
 * XREFs of EtwTraceUserUpdateHandleOwner
 * Callers:
 *     HMChangeOwnerPheProcessWorker
 *     HMChangeOwnerThreadWorker
 * Callees:
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall EtwTraceUserUpdateHandleOwner(__int64 a1, int a2, int a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // [rsp+20h] [rbp-28h]
  int CurrentWin32kSessionId; // [rsp+28h] [rbp-20h]

  if ( (Microsoft_Windows_Win32kEnableBits & 0x10000000000LL) != 0 )
  {
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    v7 = a2;
    McTemplateK0pqqq_EtwWriteTransfer(v5, &UserUpdateHandleOwner, v6, a1, v7, CurrentWin32kSessionId, a3);
  }
}
