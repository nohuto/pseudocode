/*
 * XREFs of ?IsShellParticipatesInSizing@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?MarkActionForMoveSizeShellNotifications@@YAXPEAUMOVESIZEDATA@@PEAVCWindowAction@AdvancedWindowPos@@@Z
 *     ?PositioningChanged@NotifyShell@@YAXPEAUtagWND@@AEBUtagCVR@@@Z
 *     ?ReportMoveSizeCompletionToShell@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?xxxInterceptCommitMoveSize@WindowActions@@YAXPEAUMOVESIZEDATA@@@Z
 *     NtUserUpdateWindowTrackingInfo
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 */

char __fastcall IsShellParticipatesInSizing(const struct tagWND *a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  char v5; // bl
  __int64 v6; // rax

  v2 = *((_QWORD *)a1 + 2);
  v5 = 0;
  if ( ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)0x40, a2)
    && !ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)8, v4) )
  {
    v6 = *(_QWORD *)(v2 + 704);
    if ( v6 )
    {
      if ( *(const struct tagWND **)(v6 + 16) == a1 )
      {
        return *(_DWORD *)(v6 + 380) != 0;
      }
    }
  }
  return v5;
}
