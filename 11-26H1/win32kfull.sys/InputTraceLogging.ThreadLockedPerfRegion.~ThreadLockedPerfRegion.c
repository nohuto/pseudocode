/*
 * XREFs of ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 * Callers:
 *     ?OnPointerCursorOperation@@YAXXZ
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 *     EditionLLMouseButtonHook
 *     EditionLLMouseButtonHookWithSourceIdentity
 *     EditionLLMouseWheelHook
 *     EditionLLMouseWheelHookWithSourceIdentity
 *     NtUserInjectTouchInput
 *     NtUserInjectTouchpadAction
 *     NtUserSendInput
 *     NtUserSetCursorPos
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 */

void __fastcall InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(const char ***this, __int64 a2)
{
  const char **v2; // rsi
  __int64 v3; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9

  v2 = *this;
  v3 = 0LL;
  if ( *this )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(this, a2);
    if ( CurrentThreadWin32Thread )
    {
      v3 = *CurrentThreadWin32Thread;
    }
    *(_QWORD *)(v3 + 376) = v2[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(this, v6, v7, v8);
  }
}
