/*
 * XREFs of ?EnsureValidCursorPosition@CCursorClip@@QEAAXXZ
 * Callers:
 *     ?SetShellClip@CCursorClip@@QEAAJPEAUtagRECT@@K@Z
 *     ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 *     DisableDelegation
 * Callees:
 *     ApiSetEditionInternalSetCursorPos
 */

void __fastcall CCursorClip::EnsureValidCursorPosition(CCursorClip *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 UserSessionState; // rax

  v3 = *(_QWORD *)(W32GetUserSessionState(this, a2, a3) + 21040);
  v4 = *(_DWORD *)(v3 + 4964);
  UserSessionState = W32GetUserSessionState(v3, v5, v6);
  ApiSetEditionInternalSetCursorPos(*(unsigned int *)(*(_QWORD *)(UserSessionState + 21040) + 4960LL), v4);
}
