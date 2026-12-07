/*
 * XREFs of ?RestoreMouseCursors@@YAXXZ
 * Callers:
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 * Callees:
 *     <none>
 */

void __fastcall RestoreMouseCursors(int a1, int a2, __int64 a3)
{
  __int64 v3; // rcx
  int v4; // edx
  __int64 v5; // r8
  __int64 UserSessionState; // rax

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 37488);
  _InterlockedOr((volatile signed __int32 *)(v3 + 100), 1u);
  UserSessionState = W32GetUserSessionState(v3, v4, v5);
  KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(UserSessionState + 37488) + 72LL), 1, 0);
}
