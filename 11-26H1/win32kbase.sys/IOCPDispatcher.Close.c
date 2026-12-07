/*
 * XREFs of ?Close@IOCPDispatcher@@QEAAX_N@Z
 * Callers:
 *     ??_GIOCPDispatcher@@QEAAPEAXI@Z
 *     DeactivateKSTInputProcessingHelper
 *     UninitializeInputSensorsOnSharedThread
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ?CleanupInputDispatcherObjects@IOCPDispatcher@@AEAAXXZ
 *     ?CleanupThreadDispatcherObjects@IOCPDispatcher@@AEAAXXZ
 *     ProtectHandle
 *     UserEnterUserCritSec
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall IOCPDispatcher::Close(HANDLE *this, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  HANDLE v6; // rcx
  HANDLE v7; // rcx
  NTSTATUS v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  NTSTATUS v11; // esi
  char v12; // di
  char v13; // bp
  __int64 UserSessionState; // rax
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+50h] [rbp-38h] BYREF
  LARGE_INTEGER Timeout; // [rsp+90h] [rbp+8h] BYREF
  ULONG NumEntriesRemoved; // [rsp+A0h] [rbp+18h] BYREF

  if ( this[363] )
  {
    IOCPDispatcher::CleanupInputDispatcherObjects((IOCPDispatcher *)this);
    IOCPDispatcher::CleanupThreadDispatcherObjects((IOCPDispatcher *)this);
    if ( a2 )
    {
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&Timeout, v4, v5);
      NumEntriesRemoved = 0;
      memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
      while ( 1 )
      {
        v7 = this[363];
        Timeout.QuadPart = -200000LL;
        v8 = ZwRemoveIoCompletionEx(v7, &IoCompletionInformation, 1u, &NumEntriesRemoved, &Timeout, 0);
        v11 = v8;
        if ( v8 < 0 )
        {
          break;
        }
        if ( v8 == STATUS_TIMEOUT )
        {
          goto LABEL_10;
        }
      }
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(UserSessionState + 70512),
          2u,
          2u,
          0x19u,
          &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
          v11);
      }
LABEL_10:
      UserEnterUserCritSec((__int64)&Timeout, v9, v10);
    }
    v6 = this[364];
    if ( v6 )
    {
      ProtectHandle(v6, v4, 0LL, 0);
      ObCloseHandle(this[364], 1);
      this[364] = 0LL;
    }
    ZwClose(this[363]);
    this[363] = 0LL;
  }
}
